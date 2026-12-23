<div align="center">

# 🚦 TrafficLightsIOT

### *Merah berhenti. Kuning bersiap. Hijau... deploy!* 🚀

![Platform](https://img.shields.io/badge/Platform-ESP32-red?style=for-the-badge)
![Bahasa](https://img.shields.io/badge/Bahasa-C%2B%2B%20%2F%20Arduino-yellow?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Jalan%20Terus-brightgreen?style=for-the-badge)

</div>

```
        ┌───────┐
        │  🔴   │   STOP    → Tunggu dulu, sabar.
        │  🟡   │   SIAGA   → Siap-siap!
        │  🟢   │   JALAN   → Gas!
        └───┬───┘
            │        📡 ~ ~ ~ terhubung ke internet
         ═══╧═══
```

## 🛣️ Tentang Proyek

**TrafficLightsIOT** adalah simulasi lampu lalu lintas berbasis Internet of Things. Proyek kecil ini menjadi "persimpangan" antara elektronika, pemrograman, dan jaringan.

## 🔄 Alur Lampu

```mermaid
stateDiagram-v2
    direction LR
    [*] --> Merah
    Merah --> Hijau: 5 detik
    Hijau --> Kuning: 5 detik
    Kuning --> Merah: 2 detik
```

## 🧰 Perlengkapan

| Komponen | Jumlah |
|---|---|
| ESP32 DevKit | 1 |
| LED merah, kuning, hijau | 1 per warna |
| Resistor 220 Ω | 3 |
| Breadboard dan kabel jumper | secukupnya |

## 🔌 Rangkaian

| LED | Pin ESP32 |
|---|---|
| 🔴 Merah | GPIO 25 |
| 🟡 Kuning | GPIO 26 |
| 🟢 Hijau | GPIO 27 |

Setiap LED: `GPIO → resistor 220 Ω → kaki panjang LED`, lalu kaki pendek ke `GND`.

## 🚀 Cara Menjalankan

1. **Clone** repositori ini.
   ```bash
   git clone https://github.com/USERNAME/TrafficLightsIOT.git
   ```
2. **Buka** file program di Arduino IDE.
3. **Pasang** paket board ESP32, lalu pilih board yang sesuai.
4. **Atur** nama dan kata sandi Wi-Fi di kode (jangan ikut di-commit!).
5. **Upload**, lalu nikmati lampunya. 🎉

## 🗺️ Rencana Perjalanan

- [ ] 🔁 Siklus lampu otomatis
- [ ] 📱 Kontrol lewat web atau ponsel
- [ ] 🚶 Tombol penyeberang jalan
- [ ] 🌙 Mode malam (kuning berkedip)
- [ ] 📊 Pemantauan status secara real-time

## 🤝 Kontribusi

Punya ide? Silakan *fork*, buat *branch*, lalu kirim *pull request*. Di jalan ini semua boleh menyalip dengan ide bagus. 😄

---

<div align="center">

**⭐ Kalau proyek ini memberimu lampu hijau, jangan lupa kasih bintang! ⭐**

</div>
