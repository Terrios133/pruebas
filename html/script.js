const buscador = document.getElementById("buscador");
const apps = document.querySelectorAll(".app");

buscador.addEventListener("keyup", function() {

    const texto = buscador.value.toLowerCase();

    apps.forEach(app => {
        const nombre = app.textContent.toLowerCase();

        if (nombre.includes(texto)) {
            app.style.display = "";
        } else {
            app.style.display = "none";
        }
    });

});