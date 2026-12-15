# No Newgrounds Button (Geode)

Quita el botón de Newgrounds del menú principal de Geometry Dash.

## Compilar
```
geode build
```

Necesitas el Geode SDK, la variable `GEODE_SDK`, CMake y un compilador C++.
Ajusta `id`, `developer` y la versión de `"geode"` en `mod.json`.

## Compilar en la nube (sin instalar nada)
1. Sube esta carpeta a un repositorio de GitHub.
2. Ve a la pestaña **Actions** y espera a que termine el workflow "Build Mod".
3. Descarga el artefacto **Build Output**: dentro está el archivo `.geode`.
4. Copia el `.geode` a `Geometry Dash/geode/mods/`.
