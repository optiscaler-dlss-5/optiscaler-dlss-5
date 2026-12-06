# optiscaler-dlss-5

Upscaler bridge and configuration validator for **OptiScaler DLSS 5**—unifying **FSR Frame Generation**, **XeSS**, **fakenvapi** shims, **INT8** models, **NIS** sharpening, and the `Insert` in-game overlay across Direct3D 12 and Vulkan titles.

<p align="center">
<img width="856" height="358" alt="images1" src="https://github.com/user-attachments/assets/38d9d430-64eb-4d8a-8df0-9be203b2acad" />
<img width="739" height="415" alt="images2" src="https://github.com/user-attachments/assets/a296dd47-f5cf-4dbf-a15c-2f6fe863adf3" />


## Upscaler Gate & Preset Controls

- **Backend Validator (`src/opti_gate.c`)** — checks active upscaler mode (`DLSS` / `FSR4` / `XeSS`), `fakenvapi` shim status, and `dlssg` veto flags.
- **Overlay Config (`configs/optiscaler.ini`)** — pins `Insert` hotkey, HUD scale, Reflex override, and NIS sharpness.
<img width="739" height="415" alt="images3" src="https://github.com/user-attachments/assets/59f937fd-5ed6-4781-a72f-f88069d3a9d3" />
<img width="825" height="737" alt="images4" src="https://github.com/user-attachments/assets/46e4f91d-2e85-47ca-b4bd-4fa6ec91cd68" />

```bash
cc -O2 -Wall src/opti_gate.c -o opti_gate
./opti_gate --backend xess --fg 1
```

<p align="center">
<img width="1080" height="607" alt="images5" src="https://github.com/user-attachments/assets/b3d36687-4adb-44ec-ba94-2b1bfd7623d2" />

<img width="739" height="415" alt="images6" src="https://github.com/user-attachments/assets/4c5d2c44-ca99-44c4-8b07-f97542424899" />
<img width="739" height="415" alt="images7" src="https://github.com/user-attachments/assets/3ffa219a-e10d-4156-bfab-942d3601b256" />
<img width="739" height="415" alt="images8" src="https://github.com/user-attachments/assets/fb8698c1-9517-4b6a-915b-13307f77e2d0" />
<img width="576" height="324" alt="images9" src="https://github.com/user-attachments/assets/cf5c293e-eb65-4d3f-b926-a82ece1a61fa" />
