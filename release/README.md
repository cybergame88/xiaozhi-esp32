# Bản phát hành firmware Xiaozhi (board c3-supermini-oled)

| File | Ngày | Nội dung | SHA-256 |
|---|---|---|---|
| `c3-supermini-oled_v2.6.0_merged.bin` | 2026-12-21 | Bootloader + partitions + otadata + app + assets, **nạp 1 file tại 0x0**. ESP-IDF v6.1.1, OLED SH1106 1.3", wake word `wn9s_hiesp` ("Hi ESP") | `b4b42d5c42a3b26e216c0a585d055e8f52c272840bf55360c9014bc62ddaead7` |
| `c3-supermini-oled_v2.6.0_app.bin` | 2026-12-21 | Chỉ app (nạp tại `0x10000`) | `e5191d1a50ec076f8df211de76fd0d5a66aff06b7b5ff4d610f49496e2e4405f` |
| `c3-supermini-oled_v2.6.0_assets.bin` | 2026-12-21 | Assets (font, âm thanh, model wake word), nạp tại `0x300000` | `293252f2f38ecceb924bfb02ce564191b668cf83419667cc73fe4b1678ab0af1` |

- Board: ESP32-C3 SuperMini, flash 4 MB, DIO 80 MHz. Biến thể SSD1306 phải build lại với `--name c3-supermini-oled-ssd1306`.

## Cách nạp

```
python -m esptool --chip esp32c3 -p COM20 -b 460800 write-flash 0x0 c3-supermini-oled_v2.6.0_merged.bin
```
Hoặc https://espressif.github.io/esptool-js/ → địa chỉ `0x0` → chọn file merged.

## Tạo lại

Trong môi trường ESP-IDF v6.1.1 (xem [README dự án](../../README.md)):
```
python scripts/build.py c3-supermini-oled --name c3-supermini-oled
idf.py -B "$env:TEMP\ai-hobby-build\xiaozhi_esp32\firmware\build" merge-bin
```
rồi chép `merged-binary.bin`, `xiaozhi.bin`, `generated_assets.bin` từ thư mục build vào đây kèm version (`PROJECT_VER` trong `CMakeLists.txt`).
