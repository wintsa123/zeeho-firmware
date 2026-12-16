// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f57ef8、FUN_00f4c45c，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f4ec50，根据条件分支处理。
// 名称：FUN_00f4ebec
// 地址：0xf4ebec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4ebec(byte *param_1,int param_2,byte *param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;

  if ((param_1 == (byte *)0x0) || (*(int *)(param_1 + 100) != 3)) {
    uVar4 = 0xfe2;
  }
  else {
    if ((param_3 != (byte *)0x0) && (*(int *)(param_3 + 100) == 3)) goto LAB_00f4ec50;
    uVar4 = 0xfe6;
  }
  FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_guts.c",uVar4,"yaffs_rename_obj",
               param_1,param_2);
  FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f4ec50:
  iVar6 = *(int *)(param_1 + 8);
  uVar1 = FUN_00f57ef8(param_4,0x100);
  if (uVar1 < 0x100) {
    if (param_2 == 0) {
      pbVar5 = *(byte **)(param_1 + 0x1c);
    }
    else {
      pbVar2 = (byte *)FUN_00f4c45c(param_1,param_2);
      pbVar5 = param_1;
      param_1 = pbVar2;
      if (pbVar2 == (byte *)0x0) {
        return 0;
      }
    }
    if ((*param_1 & 0x10) != 0) {
      pbVar2 = (byte *)FUN_00f4c45c(param_3,param_4);
      iVar3 = FUN_00f4c1e0();
      if (iVar3 == 0) {
        if (pbVar2 != param_1 && pbVar2 != (byte *)0x0) {
          *(undefined4 *)(iVar6 + 0xd5c) = 1;
          FUN_00f4c5b8(param_1,param_3,param_4,0,*(undefined4 *)(pbVar2 + 0x30));
          pbVar2[1] = pbVar2[1] | 8;
          FUN_00f4ea50(pbVar2);
          *(undefined4 *)(iVar6 + 0xd5c) = 0;
        }
        uVar4 = FUN_00f4c5b8(param_1,param_3,param_4,1,0);
        FUN_00f4d78c(pbVar5);
        if (param_3 != pbVar5) {
          FUN_00f4d78c(param_3);
        }
        return uVar4;
      }
    }
  }
  return 0;
}
