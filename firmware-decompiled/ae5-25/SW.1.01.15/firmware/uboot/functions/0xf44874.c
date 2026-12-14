// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41a78、FUN_00f42190、FUN_00f43210、FUN_00f41528、FUN_00f41968，操作全局量 LAB_00f44928，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f44874
// 地址：0xf44874
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f44874(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_44 [2];
  char *local_3c [2];
  undefined4 local_34;
  undefined4 local_28;

  local_44[0] = param_1;
  uVar1 = FUN_00f41a78(local_3c,local_44,0);
  iVar3 = 1 - uVar1;
  if (1 < uVar1) {
    iVar3 = 0;
  }
  if (param_2 == (undefined1 *)0x0) {
    iVar3 = 0;
  }
  if (iVar3 == 0) goto LAB_00f44928;
  local_34 = 0;
  uVar2 = FUN_00f42190(local_3c);
  if (uVar2 == 0) {
    uVar1 = FUN_00f43210(local_3c,1);
    if (uVar1 == 0) {
      FUN_00f41528(param_2,local_28,0xb);
      iVar3 = 0xb;
      do {
        param_2[iVar3] = 0;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
      } while (param_2[iVar3] == ' ');
      goto LAB_00f44928;
    }
    if (uVar1 != 4) goto LAB_00f44928;
    *param_2 = 0;
  }
  uVar1 = uVar2;
LAB_00f44928:
  iVar3 = 1 - uVar1;
  if (1 < uVar1) {
    iVar3 = 0;
  }
  if (param_3 == (uint *)0x0) {
    iVar3 = 0;
  }
  if ((iVar3 != 0) &&
     (uVar1 = FUN_00f41968(local_3c[0],*(undefined4 *)(local_3c[0] + 0x20)), uVar1 == 0)) {
    if (*local_3c[0] == '\x03') {
      iVar3 = 0x43;
    }
    else {
      iVar3 = 0x27;
    }
    *param_3 = (uint)(byte)local_3c[0][iVar3 + 0x36] << 0x10 |
               (uint)(byte)local_3c[0][iVar3 + 0x37] << 0x18 | (uint)(byte)local_3c[0][iVar3 + 0x34]
               | (uint)(byte)local_3c[0][iVar3 + 0x35] << 8;
  }
  return uVar1;
}
