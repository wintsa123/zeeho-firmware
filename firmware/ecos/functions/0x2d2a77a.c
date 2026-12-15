// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e443e2、FUN_ram_02d2bc62、FUN_ram_02e6869e、FUN_ram_02d28e78、FUN_ram_02d2bfb4，使用字符串 "====:%x %d %d %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2a77a
// 地址：0x2d2a77a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a77a(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int unaff_gp;
  int local_14;

  FUN_ram_02e443e2(&local_14);
  if (*(int *)(unaff_gp + -0x1defc) == 0x501) {
    uVar2 = FUN_ram_02d2bc62();
    FUN_ram_02e6869e("====:%x %d %d %x\n",uVar2,*(undefined4 *)(unaff_gp + -0x1e2ac),
                     *(undefined4 *)(unaff_gp + -0x1e284),*(undefined4 *)(unaff_gp + -0x29bc));
  }
  FUN_ram_02d28e78();
  if (*(int *)(unaff_gp + -0x1e2ac) == 0) {
    if (*(int *)(unaff_gp + -0x29b4) == 1) {
      FUN_ram_02d2bfb4();
    }
    *(undefined4 *)(unaff_gp + -0x29b4) = 0;
    *(undefined4 *)(unaff_gp + -0x29b8) = 0;
  }
  else if (*(int *)(unaff_gp + -0x1e284) == 0) {
    *(int *)(unaff_gp + -0x29bc) = *(int *)(unaff_gp + -0x29bc) + 1;
    if ((*(int *)(unaff_gp + -0x203d4) == 0xff) || (iVar3 = FUN_ram_02d28e78(), iVar3 != 1)) {
      if (local_14 == 2) {
        bVar1 = *(uint *)(unaff_gp + -0x29bc) < 3;
      }
      else {
        bVar1 = *(uint *)(unaff_gp + -0x29bc) < 10;
      }
      if (bVar1) {
        return;
      }
    }
    if (*(int *)(unaff_gp + -0x1defc) == 0x333) {
      uVar2 = FUN_ram_02d2bc62();
      FUN_ram_02e6869e("====:%x %d %d\n",uVar2,*(undefined4 *)(unaff_gp + -0x29b4),
                       *(undefined4 *)(unaff_gp + -0x29b8));
    }
    if (*(int *)(unaff_gp + -0x29b4) == 1) {
      FUN_ram_02e6869e("[TVD] AHD OFF 1\n");
      FUN_ram_02d2bfb4();
      *(undefined4 *)(unaff_gp + -0x29b4) = 0;
      *(undefined4 *)(unaff_gp + -0x29b8) = 0;
      return;
    }
    if (*(int *)(unaff_gp + -0x29b4) != 0) {
      return;
    }
    FUN_ram_02d2cc0e(0);
    FUN_ram_02e3f8d2(0);
    *(undefined4 *)(unaff_gp + -0x29b4) = 1;
    if (((*(int *)(unaff_gp + -0x203d4) == 0xff) || (*(int *)(unaff_gp + -0x29b8) != 0)) ||
       (iVar3 = FUN_ram_02d28e78(), iVar3 != 1)) {
      FUN_ram_02d2a2f6(9);
      FUN_ram_02d2bf04();
      FUN_ram_02d1aff2(0x82);
      if (*(int *)(unaff_gp + -0x29cc) == 0) {
        return;
      }
      FUN_ram_02d2bb5c(unaff_gp + -0x1e2a4);
      if ((*(byte *)(unaff_gp + -0x1e2a4) & 0xf) == 0xe) {
        *(undefined4 *)(unaff_gp + -0x29b8) = 1;
        *(undefined4 *)(unaff_gp + -0x203d0) = 9;
        FUN_ram_02e6869e("[TVD] AHD 720p_25 ON\n");
      }
      else {
        *(undefined4 *)(unaff_gp + -0x29b8) = 0;
      }
      if (*(int *)(unaff_gp + -0x29b8) == 0) {
        FUN_ram_02d2a2f6(10);
        FUN_ram_02d2be4c();
        *(undefined4 *)(unaff_gp + -0x203d0) = 10;
        *(undefined4 *)(unaff_gp + -0x29b8) = 1;
        FUN_ram_02e6869e("[TVD] AHD 720p_30 ON\n");
      }
    }
    else {
      if (*(int *)(unaff_gp + -0x203d4) == 0) {
        FUN_ram_02d2a2f6(10);
        FUN_ram_02d2be4c();
        *(undefined4 *)(unaff_gp + -0x203d0) = 10;
        pcVar4 = "[TVD] AHD Force 720p_30 ON\n";
      }
      else {
        FUN_ram_02d2a2f6(9);
        FUN_ram_02d2bf04();
        *(undefined4 *)(unaff_gp + -0x203d0) = 9;
        pcVar4 = "[TVD] AHD Force 720p_25 ON\n";
      }
      FUN_ram_02e6869e(pcVar4);
      FUN_ram_02d1aff2(0x82);
      *(undefined4 *)(unaff_gp + -0x29b8) = 1;
    }
    *(undefined4 *)(unaff_gp + -0x1e284) = 1;
    *(undefined4 *)(unaff_gp + -0x1e2b4) = 1;
    *(undefined4 *)(unaff_gp + -0x1e288) = 1;
    *(undefined4 *)(unaff_gp + -0x1e290) = 4;
    *(undefined4 *)(unaff_gp + -0x1e28c) = 1;
  }
  else {
    if (*(int *)(unaff_gp + -0x29b8) != 1) {
      return;
    }
    *(undefined4 *)(unaff_gp + -0x1e2b4) = 1;
    *(undefined4 *)(unaff_gp + -0x1e288) = 1;
  }
  *(undefined4 *)(unaff_gp + -0x29bc) = 0;
  return;
}
