// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f57e40、FUN_00f19ce4、FUN_00f39d6c、FUN_00f096ec，使用字符串 ".jffs2"，并访问全局量 DAT_00f6443d，根据条件分支处理。
// 名称：FUN_00f12fe8
// 地址：0xf12fe8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f12fe8(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int local_24;

  iVar1 = FUN_00f57eac(param_5,0x2e);
  if ((((iVar1 == 0) || (iVar2 = FUN_00f57e40(iVar1,".jffs2"), iVar2 == 0)) ||
      (iVar2 = FUN_00f57e40(iVar1,&DAT_00f6443d), iVar2 == 0)) ||
     (iVar2 = FUN_00f57e40(iVar1,&DAT_00f64440), iVar2 == 0)) {
    FUN_00f19ce4("\nLoading from %s, offset 0x%lx\n",*(undefined4 *)(param_2 + 0x24),param_3);
    local_24 = *(int *)(param_2 + 0x14);
    iVar1 = FUN_00f39d6c(param_2,extraout_r1,param_3,0,&local_24,0,*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_2 + 0xc),param_4);
    if (iVar1 == 0) {
      FUN_00f096ec(0x37);
      iVar1 = FUN_00f1b55c(param_4);
      if (iVar1 != 1) {
        FUN_00f096ec(0xffffffc7);
        FUN_00f19c9c("** Unknown image type\n");
        return 1;
      }
      FUN_00f096ec(0x39);
      FUN_00f1b3f0(param_4);
      uVar4 = *(uint *)(param_4 + 0xc);
      local_24 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18) + 0x40;
      FUN_00f096ec(0x39);
      iVar1 = FUN_00f39d6c(param_2,extraout_r1_00,param_3,0,&local_24,0,*(undefined4 *)(param_2 + 8)
                           ,*(undefined4 *)(param_2 + 0xc),param_4);
      if (iVar1 == 0) {
        FUN_00f096ec(0x3a);
        DAT_00f72c08 = param_4;
        uVar3 = FUN_00f0d9b0(param_1,param_5);
        return uVar3;
      }
      FUN_00f19c9c("** Read error\n");
      FUN_00f096ec(0xffffffc6);
      return 1;
    }
    FUN_00f19c9c("** Read error\n");
    uVar3 = 0xffffffc9;
  }
  else {
    FUN_00f19ce4("Unknown nand load suffix \'%s\'\n",iVar1);
    uVar3 = 0xffffffcb;
  }
  FUN_00f096ec(uVar3);
  return 1;
}
