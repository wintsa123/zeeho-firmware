// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f096ec、FUN_00f19ce4、FUN_00f1b224、FUN_00f57e40、FUN_00f58b4c，使用字符串 "## Loading init Ramdisk from multi component …"，并访问全局量 DAT_00f64cfb，根据条件分支处理。
// 名称：FUN_00f1b580
// 地址：0xf1b580
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f1b580(uint *param_1,uint param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
            int *param_6)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint *local_28;
  uint local_24;
  undefined4 *puStack_20;

  *param_5 = 0;
  *param_6 = 0;
  local_28 = param_1;
  local_24 = param_2;
  puStack_20 = param_3;
  if (((int)param_1 < 2) || (iVar5 = *(int *)(param_2 + 4), iVar5 == 0)) {
    if ((param_3[0x11] == 0) || (*(char *)((int)param_3 + 0x22) != '\x04')) {
      FUN_00f096ec(0xe);
      local_24 = 0;
      local_28 = (uint *)0x0;
    }
    else {
      FUN_00f096ec(0xd);
      FUN_00f19ce4("## Loading init Ramdisk from multi component Legacy Image at %08lx ...\n",
                   *param_3);
      FUN_00f1b224(*param_3,1,&local_28,&local_24);
    }
  }
  else {
    iVar1 = FUN_00f57e40(iVar5,&DAT_00f64cfb);
    if (iVar1 != 0) {
      puVar2 = (uint *)FUN_00f58b4c(iVar5,0,0x10);
      iVar5 = FUN_00f1b55c();
      if (iVar5 != 1) {
        FUN_00f19c9c("Wrong Ramdisk Image Format\n");
        return 1;
      }
      FUN_00f19ce4("## Loading init Ramdisk from Legacy Image at %08lx ...\n",puVar2);
      FUN_00f096ec(9);
      uVar4 = *puVar2;
      iVar5 = param_3[0x22];
      if ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
          ) == 0x27051956) {
        iVar1 = FUN_00f1b184(puVar2);
        if (iVar1 == 0) {
          FUN_00f19c9c("Bad Header Checksum\n");
          uVar3 = 0xfffffff5;
        }
        else {
          FUN_00f096ec(10);
          FUN_00f1b3f0(puVar2);
          if (iVar5 != 0) {
            FUN_00f19c9c("   Verifying Checksum ... ");
            iVar5 = FUN_00f1b1d0(puVar2);
            if (iVar5 == 0) {
              FUN_00f19c9c("Bad Data CRC\n");
              uVar3 = 0xfffffff4;
              goto LAB_00f1b6b0;
            }
            FUN_00f19c9c("OK\n");
          }
          FUN_00f096ec(0xb);
          if ((((char)puVar2[7] == '\x05') && (*(byte *)((int)puVar2 + 0x1d) == param_4)) &&
             (*(char *)((int)puVar2 + 0x1e) == '\x03')) {
            local_28 = puVar2 + 0x10;
            uVar4 = puVar2[3];
            local_24 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                       uVar4 >> 0x18;
            goto LAB_00f1b614;
          }
          uVar3 = FUN_00f1b3a8(param_4);
          FUN_00f19ce4("No Linux %s Ramdisk Image\n",uVar3);
          uVar3 = 0xfffffff3;
        }
      }
      else {
        FUN_00f19c9c("Bad Magic Number\n");
        uVar3 = 0xfffffff6;
      }
LAB_00f1b6b0:
      FUN_00f096ec(uVar3);
      return 1;
    }
    local_28 = (uint *)0x0;
    local_24 = 0;
  }
LAB_00f1b614:
  if (local_28 != (uint *)0x0) {
    *param_5 = local_28;
    *param_6 = local_24 + (int)local_28;
  }
  return 0;
}
