// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e40780、FUN_ram_02e409cc、FUN_ram_02e409f8、FUN_ram_02e40a9a，使用字符串 "[Disp][%s:%d] "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e35952
// 地址：0x2e35952
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35952(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  if (*(int *)(unaff_gp + 0x2015c) != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] \n","SetMirrorDisp",0x3be);
    iVar1 = *(int *)(unaff_gp + 0x201f0);
    if (iVar1 == 0) {
      uVar2 = 0x1e0;
    }
    else {
      if (iVar1 != 1) {
        FUN_ram_02e6869e("[Disp][%s:%d] unsupport panel size\n","SetMirrorDisp",0x3d4);
        return;
      }
      uVar2 = 0x240;
    }
    FUN_ram_02e40780(iVar1,2);
    local_3c = 1;
    FUN_ram_02e409cc(1,uStack_38,uStack_34);
    FUN_ram_02e409f8(0);
    FUN_ram_02e40a9a(&local_40);
    local_40 = CONCAT13(4,(undefined3)local_40);
    FUN_ram_02e40a56(local_40);
    *(undefined1 *)(unaff_gp + 0x20524) = 0;
    *(undefined2 *)(unaff_gp + 0x20526) = 4;
    *(undefined4 *)(unaff_gp + 0x20534) = 0;
    *(undefined4 *)(unaff_gp + 0x20538) = 0;
    *(undefined2 *)(unaff_gp + 0x20528) = 0x2d0;
    *(short *)(unaff_gp + 0x2052a) = (short)uVar2;
    *(undefined4 *)(unaff_gp + 0x204f4) = 0;
    iVar1 = *(int *)(unaff_gp + 0x7f8) + 0x28;
    *(uint *)(unaff_gp + 0x204f8) = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar1 * 4);
    *(uint *)(unaff_gp + 0x204fc) = (uint)*(ushort *)(unaff_gp + 0x20134 + iVar1 * 4 + 2);
    *(undefined4 *)(unaff_gp + 0x20500) = 0x2d0;
    *(undefined4 *)(unaff_gp + 0x20504) = uVar2;
    *(undefined4 *)(unaff_gp + 0x2050c) = 0;
    *(undefined4 *)(unaff_gp + 0x20510) = 2;
    *(undefined4 *)(unaff_gp + 0x20514) = 2;
    uVar2 = FUN_ram_02e382da(1);
    *(undefined4 *)(unaff_gp + 0x20508) = uVar2;
    *(undefined4 *)(unaff_gp + 0x20518) = *(undefined4 *)(unaff_gp + 0x201f0);
    *(undefined4 *)(unaff_gp + 0x2051c) = *(undefined4 *)(unaff_gp + 0x7f8);
    *(undefined4 *)(unaff_gp + 0x20520) = 6;
    FUN_ram_02e40bd8(1);
    if (*(int *)(unaff_gp + 0x20548) == 3) {
      FUN_ram_02e4133c(1);
    }
    else {
      *(undefined4 *)(unaff_gp + 0x204f4) = 0;
      FUN_ram_02e40f1a(unaff_gp + 0x204f4);
      *(undefined1 *)(unaff_gp + 0x20524) = 0;
      FUN_ram_02e41096(unaff_gp + 0x20524);
      FUN_ram_02e40bd8(0);
    }
    FUN_ram_02e40ac2(*(int *)(unaff_gp + 0x201f0) == 1);
    FUN_ram_02e40052(&local_3c);
    if (*(int *)(unaff_gp + 0x2015c) != 2) {
      local_3c._0_2_ = CONCAT11(1,(byte)local_3c);
      FUN_ram_02e40014(local_3c);
    }
    if (*(int *)(unaff_gp + 0x2015c) != 2) {
      FUN_ram_02d1aff2(10);
      FUN_ram_02e35908(*(undefined4 *)(unaff_gp + -0x1ed4c));
    }
    FUN_ram_02e409f8(1);
    FUN_ram_02e408a0(1);
    if (*(int *)(unaff_gp + 0x2015c) != 2) {
      FUN_ram_02d1aff2(param_1);
      FUN_ram_02e35908(*(undefined4 *)(unaff_gp + -0x1ed4c));
    }
    local_3c._0_2_ = (ushort)(byte)local_3c;
    FUN_ram_02e40014(local_3c);
    FUN_ram_02e37918(1,0,1);
    if (*(int *)(unaff_gp + 0x20548) == 3) {
      iVar1 = FUN_ram_02d2787a(0x39,4);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("Err: %s, %d\n","SetMirrorDisp",0x448);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      iVar1 = FUN_ram_02d2787a(0x39,8);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("Err: %s, %d\n","SetMirrorDisp",0x45a);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_ram_02e40b06();
    }
    *(undefined4 *)(unaff_gp + 0x2015c) = 0;
  }
  return;
}
