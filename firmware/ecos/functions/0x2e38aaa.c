// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b552、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e38aaa
// 地址：0x2e38aaa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38aaa(undefined4 param_1)

{
  undefined4 *puVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x854) = param_1;
  puVar1 = (undefined4 *)FUN_ram_02d1b552(0xc0);
  *(undefined4 **)(unaff_gp + 0x814) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_ram_02d10b6c(puVar1,0,0xc0);
    *puVar1 = 0x10004e;
    puVar1[5] = 0x100;
    puVar1[6] = 0xe0ffffff;
    puVar1[7] = 0xe0ffffff;
  }
  return;
}
