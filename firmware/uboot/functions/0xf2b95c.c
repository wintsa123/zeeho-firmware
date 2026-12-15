// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f2b8e0、FUN_00f2b918、FUN_00f58d88、FUN_00f0a0c4，使用字符串 "nand read 0x%x %s 0x%x"，并访问全局量 LAB_00f2ba24，根据条件分支处理。
// 名称：FUN_00f2b95c
// 地址：0xf2b95c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f2b95c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_118 [260];

  iVar1 = FUN_00f2b8e0();
  uVar2 = _DAT_00f97a98;
  if (iVar1 != 0) {
    iVar1 = FUN_00f2b918(_DAT_00f97a98);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    *param_1 = uVar2;
    goto LAB_00f2ba24;
  }
  if (DAT_00f97a9c == '\0') {
    if (0xb117 < _DAT_00f97aa8) {
      FUN_00f58d88(auStack_118,"nand read 0x%x %s 0x%x",_DAT_00f97a98,&DAT_00f698fb,0xb118);
      iVar1 = FUN_00f0a0c4(auStack_118,0);
      if (iVar1 == 0) goto LAB_00f2b9b8;
    }
LAB_00f2b9e0:
    uVar2 = 0;
  }
  else {
LAB_00f2b9b8:
    iVar1 = FUN_00f2b918(uVar2);
    if (iVar1 != 0) goto LAB_00f2b9e0;
    DAT_00f97a9c = '\x01';
  }
  *param_1 = uVar2;
LAB_00f2ba24:
  iVar1 = 1 - uVar2;
  if (1 < uVar2) {
    iVar1 = 0;
  }
  return iVar1;
}
