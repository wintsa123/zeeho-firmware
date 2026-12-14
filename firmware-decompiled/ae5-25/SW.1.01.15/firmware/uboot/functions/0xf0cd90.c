// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f096ec、FUN_00f58b4c、FUN_00f3461c、FUN_00f19ce4、FUN_00f1b55c，使用字符串 " Loading from %s device %d, partition %d: Nam…"，并访问全局量 DAT_00f72c08，根据条件分支处理。
// 名称：FUN_00f0cd90
// 地址：0xf0cd90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0cd90(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int local_74;
  int local_70 [2];
  int local_68;
  undefined1 auStack_64 [32];
  undefined1 auStack_44 [36];

  FUN_00f096ec(0x29);
  if (3 < param_3) {
    FUN_00f096ec(0xffffffd6);
    return 0xffffffff;
  }
  FUN_00f096ec(0x2a);
  if (param_3 < 2) {
    iVar6 = 0x3600000;
  }
  else {
    iVar6 = FUN_00f58b4c(param_4[1],0,0x10);
  }
  FUN_00f096ec(0x2b);
  if (param_3 == 3) {
    uVar4 = param_4[2];
  }
  else {
    uVar4 = 0;
  }
  iVar1 = FUN_00f3461c(param_2,uVar4,&local_74,local_70,1);
  if (iVar1 < 0) {
    uVar4 = 0xffffffd4;
  }
  else {
    uVar4 = *(undefined4 *)(local_74 + 4);
    FUN_00f096ec(0x2c);
    FUN_00f19ce4("\nLoading from %s device %d, partition %d: Name: %.32s  Type: %.32s\n",param_2,
                 uVar4,iVar1,auStack_64,auStack_44);
    iVar2 = (**(code **)(local_74 + 100))(uVar4,local_70[0],1,iVar6);
    if (iVar2 == 1) {
      FUN_00f096ec(0x30);
      iVar2 = FUN_00f1b55c(iVar6);
      if (iVar2 != 1) {
        FUN_00f096ec(0xffffffcf);
        FUN_00f19c9c("** Unknown image type\n");
        return 1;
      }
      FUN_00f096ec(0x31);
      iVar2 = FUN_00f1b184(iVar6);
      if (iVar2 == 0) {
        FUN_00f19c9c("\n** Bad Header Checksum **\n");
        uVar4 = 0xffffffce;
      }
      else {
        FUN_00f096ec(0x32);
        FUN_00f1b3f0(iVar6);
        iVar2 = local_68;
        uVar5 = *(uint *)(iVar6 + 0xc);
        iVar3 = FUN_00f58e68(local_68 + 0x3f +
                             (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 |
                              (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18),local_68);
        iVar2 = (**(code **)(local_74 + 100))(uVar4,local_70[0] + 1,iVar3 + -1,iVar6 + iVar2);
        if (iVar2 == iVar3 + -1) {
          FUN_00f096ec(0x33);
          FUN_00f05768(iVar6,local_68 * iVar3);
          DAT_00f72c08 = iVar6;
          uVar4 = FUN_00f0d9b0(param_1,*param_4);
          return uVar4;
        }
        FUN_00f19ce4("** Read error on %d:%d\n",uVar4,iVar1);
        uVar4 = 0xffffffcd;
      }
    }
    else {
      FUN_00f19ce4("** Read error on %d:%d\n",uVar4,iVar1);
      uVar4 = 0xffffffd0;
    }
  }
  FUN_00f096ec(uVar4);
  return 1;
}
