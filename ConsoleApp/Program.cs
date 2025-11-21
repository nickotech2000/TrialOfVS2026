// See https://aka.ms/new-console-template for more information
Console.WriteLine("Hello, World!");
Console.Write("Masukan Angka : ");
var input1 = Console.ReadLine();

Console.Write("Masukan Angka Lagi : ");
var input2 = Console.ReadLine();

if (int.TryParse(input1, out var angka1) && int.TryParse(input2, out var angka2))
{
    var hitung = angka1 + angka2;
    Console.WriteLine("Hasilnya adalah : " + hitung);
}
else
{
    Console.WriteLine("Input tidak valid. Pastikan memasukkan angka.");
}

Console.ReadKey();
Console.WriteLine("Selesai");


