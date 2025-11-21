'use strict';

import readline from 'readline';

const readlinezz = readline.createInterface({ input: process.stdin, output: process.stdout });

const inputAngka = (question) => {
    return new Promise((resolve) => {
        readlinezz.question(question, (answer) => {
            resolve(answer);
        });
    });
};




const main = async () => {


    console.log('Hello world');

    const input1 = await inputAngka('Masukkan angka pertama: ');
    const input2 = await inputAngka('Masukkan angka kedua: ');

    const angka1 = parseInt(input1);
    const angka2 = parseInt(input2);


    if (!isNaN(angka1) && !isNaN(angka2)) {
        if (angka1 > 0 && angka2 > 0) {
            const hitung = angka1 + angka2;
            console.log(`Hasilnya : ${hitung}`);
        } else {
            console.log("Lebih gede dari enol.");
        }
    } else {
        console.log("Cuma angka sajja");
    }

    console.log("xxxx enter");
    await inputAngka('');

    readlinezz.close();
};

main();