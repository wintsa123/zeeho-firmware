// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f58d88、FUN_00f19ce4、FUN_00f0a0c4，使用字符串 "nand erase.part %s"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f06838
// 地址：0xf06838
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f06838(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_108 [256];

  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00f57fa0(auStack_108,0,0xff);
    FUN_00f58d88(auStack_108,"nand erase.part %s",param_1);
    FUN_00f19ce4(&DAT_00f5f7e8,auStack_108);
    uVar1 = FUN_00f0a0c4(auStack_108,0);
    iVar2 = 1 - uVar1;
    if (1 < uVar1) {
      iVar2 = 0;
    }
  }
  return iVar2;
}
