const menu = document.getElementById('menu');
const sidebar = document.getElementById('sidebar');
const main = document.getElementById('main');

menu.addEventListener('click', ()=>{
    sidebar.classList.toggle('menu-toggle');
    menu.classList.toggle('menu-toggle');
    main.classList.toggle('menu-toggle')
});
function addLineNumbers(selector) {
    document.querySelectorAll(selector).forEach(block => {
        const html = block.innerHTML.split("<br>");
        let newHTML = "";

        html.forEach((line, i) => {
            newHTML += `
                <div class="code-line">
                    <span class="line-number">${i + 1}</span>
                    ${line}
                </div>
            `;
        });

        block.innerHTML = newHTML;
        block.classList.add("code-block");
    });
}

addLineNumbers(".code-python");
addLineNumbers(".code-java");
addLineNumbers(".code-cpp");
