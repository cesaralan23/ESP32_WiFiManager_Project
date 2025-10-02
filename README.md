# ESP32 WiFi Manager

Implementación de un gestor WiFi para ESP32, permitiendo configuración dinámica de conexiones y gestión de red.

## Características principales

- Portal cautivo para configuración
- Almacenamiento de múltiples redes
- Reconexión automática
- Interfaz web de gestión

## Requisitos

- PlatformIO IDE
- ESP32 DevKit
- Acceso a red WiFi para pruebas

## Instalación

1. Clona este repositorio
2. Abre el proyecto en PlatformIO
3. Conecta tu ESP32
4. Compila y sube el código

## Uso

1. Al iniciar por primera vez, el ESP32 creará un punto de acceso WiFi
2. Conéctate a la red WiFi del ESP32
3. Accede al portal cautivo para configurar tus redes WiFi
4. El dispositivo se conectará automáticamente a las redes configuradas

## Estructura del Proyecto

```
ESP32_WiFiManager_Project/
├── src/
│   └── main.cpp          # Código principal
├── lib/                  # Bibliotecas adicionales
├── platformio.ini        # Configuración de PlatformIO
└── README.md            # Este archivo
```

## Licencia

Este proyecto está bajo la Licencia MIT.