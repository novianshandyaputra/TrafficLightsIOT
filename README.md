<div align="center">

<img src="lampu.svg" alt="Animasi lampu lalu lintas" width="110">

# 🚦 TrafficLightsIOT

### *Merah berhenti. Kuning bersiap. Hijau... deploy!* 🚀

![ESP32](https://img.shields.io/badge/Board-ESP32-red?style=for-the-badge)
![Arduino](https://img.shields.io/badge/IDE-Arduino-00979D?style=for-the-badge)
![IoT](https://img.shields.io/badge/Kontrol-Wi--Fi-brightgreen?style=for-the-badge)

</div>

```
        ┌───────┐
        │  🔴   │   STOP    → Tunggu dulu, sabar.
        │  🟡   │   SIAGA   → Siap-siap!
        │  🟢   │   JALAN   → Gas!
        └───┬───┘
            │        📡 ~ ~ ~ terhubung lewat Wi-Fi
         ═══╧═══
```

## 📖 Tentang
Lampu lalu lintas berbasis ESP32 yang bisa dipantau dan diatur dari ponsel. ESP32 memancarkan Wi-Fi sendiri, jadi tidak perlu router atau internet.

## ✨ Fitur
- 🔁 Siklus otomatis: merah 5 detik, hijau 5 detik, kuning 2 detik
- 🌙 Mode malam: lampu kuning berkedip
- 📱 Halaman web untuk melihat status dan mengganti mode
- ⚡ Tanpa `delay()`, sehingga web tetap responsif

## 🔄 Alur
```mermaid
stateDiagram-v2
    direction LR
    [*] --> Merah
    Merah --> Hijau: 5 detik
    Hijau --> Kuning: 5 detik
    Kuning --> Merah: 2 detik
```

## 🧰 Komponen dan Rangkaian
ESP32 DevKit, 3 LED, 3 resistor 220 Ω, breadboard, kabel jumper.

| LED | Pin ESP32 |
|---|---|
| 🔴 Merah | GPIO 25 |
| 🟡 Kuning | GPIO 26 |
| 🟢 Hijau | GPIO 27 |

Setiap LED: `GPIO → resistor → kaki panjang LED`, kaki pendek ke `GND`.

## 🚀 Cara Menjalankan
1. Unduh repositori ini dan simpan dalam folder bernama `TrafficLightsIOT`.
2. Buka `TrafficLightsIOT.ino` di Arduino IDE.
3. Pasang paket board **esp32**, pilih board dan port.
4. Ganti `SANDI` di kode, lalu **Upload**.
5. Sambungkan ponsel ke Wi-Fi `TrafficLightsIOT`, buka `http://192.168.4.1`.

## 📁 Struktur
```
TrafficLightsIOT/
├── TrafficLightsIOT.ino
├── lampu.svg
└── README.md
```

## 🗺️ Rencana Perjalanan

- [x] 🔁 Siklus lampu otomatis
- [x] 📱 Kontrol lewat web atau ponsel
- [ ] 🚶 Tombol penyeberang jalan
- [x] 🌙 Mode malam (kuning berkedip)
- [x] 📊 Pemantauan status lewat halaman web

## 🤝 Kontribusi

Punya ide? Silakan *fork*, buat *branch*, lalu kirim *pull request*. Di jalan ini semua boleh menyalip dengan ide bagus. 😄

## 👨‍💻 Pembuat
| Nama | GitHub |
|---|---|---|
| Novian Shandya Putra | novianshandyaputra |
| Rio Aditya Ramadhani | riodhani123-prog |

---
<div align="center">⭐ Beri bintang kalau proyek ini memberimu lampu hijau! ⭐</div>
