// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5fb46、FUN_ram_02e6a3fa、FUN_ram_02e487a4、FUN_ram_02e5c5e8，使用字符串 "AEC file not opened yet, skip close operation…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4f4a6
// 地址：0x2e4f4a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e4f4a6(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [48];

  if (param_1[1] == 0) {
    FUN_ram_02e6869e("AEC file not opened yet, skip close operation\n");
    return;
  }
  FUN_ram_02e5fb46(auStack_68,0x1e);
  FUN_ram_02e6a3fa(auStack_48,"%s/aec_dump/aec_%02d_param2.log",auStack_68,param_1[2]);
  FUN_ram_02e487a4(auStack_48);
  for (iVar1 = FUN_ram_02e5c5e8(9); 0x800 < iVar1; iVar1 = iVar1 + -0x800) {
    FUN_ram_02e4f3b4(param_1,0x800);
  }
  *param_1 = 0;
  uVar2 = FUN_ram_02e5bca8(param_1[1]);
  FUN_ram_02e6869e("Close dump AEC file, result:%d\n",uVar2);
  param_1[1] = 0;
  return;
}
