// 功能：释放 init 段内存：把 unused kernel 区域填入 0xe7fddef0 作为 poison，再调用 free_reserved_area 归还
// 名称：free_initmem
// 地址：0xc0412d28
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_initmem(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = &DAT_c07de000;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = 0xe7fddef0;
    puVar1 = puVar2;
  } while (puVar2 != &DAT_c07fe000);
  free_reserved_area(&DAT_c07de000,&DAT_c07fe000,0xffffffff,"unused kernel");
  return;
}
