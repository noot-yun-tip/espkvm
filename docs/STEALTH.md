# Stealth Profile Checklist

What the firmware matches and how to verify a target sees the intended device.

## What is matched

- USB device identity: VID/PID, manufacturer, product, bcdDevice, serial presence and format,
  full-speed USB 1.1 operation, max power and remote wakeup per profile.
- HID-only composition: keyboard, relative pointer, or both, according to the build role,
  with interface string indices left unset so no generic "Keyboard" or "Relative Mouse"
  labels are exposed.
- Captured HID interface layouts for the Logitech Bolt receiver (4 interfaces, active on
  keyboard+mouse builds; interface 1 uses ESP-KVM's relative mouse report descriptor) and
  NuPhy Air75 V2 (3 interfaces, active on keyboard-only builds). Other role/profile
  combinations fall back to the generic HID layout with the profile's device descriptor fields.
- Monitor maker, product code and name for the display profiles. The modes come from the EDID
  profile setting, because the capture link cannot carry the real monitors' 1080p60 and above.
- Default hostname `MacBook-Pro`, mDNS identity service off, update check off, optional custom
  Ethernet MAC through `net_mac`.
- Old USB identity/function/pointer/EDID settings remain hidden so they cannot drift.

## Setup checklist

1. Set the build role: keyboard+mouse, keyboard-only, or mouse-only. Use separate boards for
   split keyboard and mouse where needed.
2. Choose a USB profile not already present on the target.
3. Choose a matching display profile (or at least one with the same brand family as the target desk).
4. Connect the KVM USB directly to the target, without a hub if possible.
5. Use a fresh target profile or clear old hidden USB devices if this target previously saw
   default ESP-KVM IDs.
6. Keep the KVM off the target's corporate network where possible; if not, set `net_mac` to an
   unused address and keep `net_hostname` plausible.
7. Keep media, USB serial, USB speaker and USB network off on the target-facing port.

## Comparison commands

Linux target, after plugging in:

```sh
lsusb -v -d 046d:c548
lsusb -t
```

macOS target:

```sh
system_profiler SPUSBDataType
ioreg -p IOUSB -l -w0 | grep -E "USB Product Name|USB Vendor Name|idVendor|idProduct|USB Serial Number"
```

Compare the target's descriptor dump and HID report descriptors against a capture from the real
device before treating the profile as indistinguishable.

## Known gaps

- Only the Logitech Bolt and NuPhy profiles carry full interface/report-descriptor layouts;
  other profiles use the generic HID layout with profile device fields.
- Profiles are device-level for Apple, Logitech K120/M105/Unifying, Dell and Microsoft devices.
