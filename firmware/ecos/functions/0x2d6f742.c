// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d6f20e，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6f8a2，根据条件分支处理。
// 名称：FUN_ram_02d6f742
// 地址：0x2d6f742
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f742(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char local_27;
  undefined2 local_26;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x337,"DVDVR_CMD_Next");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  iVar2 = FUN_ram_02d6f20e();
  if (iVar2 != 0) {
    uVar3 = 4;
    goto LAB_ram_02d6f8a2;
  }
  FUN_ram_02d6d518(&local_27);
  iVar2 = FUN_ram_02d6dbda();
  if ((iVar2 == 0) || (local_27 == '\x01')) {
    local_26 = 0;
    iVar2 = FUN_ram_02d6d0c2(&local_26);
    if (iVar2 == 0) {
      if (local_27 != '\x01') {
        local_26 = local_26 + 1;
      }
      FUN_ram_02d6d0ee(local_26);
      local_24 = 0x20009;
      local_20 = (uint)local_26;
LAB_ram_02d6f850:
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
      if (iVar2 == 0) {
        FUN_ram_02d6f1e8();
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
        FUN_ram_02d6d670();
        FUN_ram_02e6869e("Send Next\n");
        uVar3 = 0;
        goto LAB_ram_02d6f8a2;
      }
      uVar3 = 0x378;
    }
    else {
      uVar3 = 0x36a;
    }
  }
  else {
    local_26 = (ushort)local_26._1_1_ << 8;
    iVar2 = FUN_ram_02d6dc44();
    if (iVar2 != 0) {
      FUN_ram_02e6869e("[-VR/UOP] Last title!!\n");
      uVar3 = 1;
      goto LAB_ram_02d6f8a2;
    }
    iVar2 = FUN_ram_02d6d118(&local_26);
    if (iVar2 == 0) {
      if (local_27 != '\x02') {
        local_26 = CONCAT11(local_26._1_1_,(byte)local_26 + '\x01');
      }
      local_24 = 0x20008;
      local_20 = (uint)(byte)local_26;
      local_1c = 1;
      goto LAB_ram_02d6f850;
    }
    uVar3 = 0x357;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_CMD_Next");
  uVar3 = 0xfffffffc;
LAB_ram_02d6f8a2:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
