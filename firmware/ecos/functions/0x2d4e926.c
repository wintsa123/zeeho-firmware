// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4d91e、FUN_ram_02d4de86、FUN_ram_02d4cdec、FUN_ram_02d4ce9c、FUN_ram_02d4db66，使用字符串 "\t ### unsupport audio "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4e926
// 地址：0x2d4e926
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e926(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  iVar7 = **(int **)(unaff_gp + -0x25c8);
  FUN_ram_02d4d91e();
  iVar2 = *(int *)(unaff_gp + -0x25c8);
  iVar8 = *(byte *)(iVar2 + 5) - 1;
  iVar6 = iVar7 + iVar8 * 0x18;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar6 + 0x564);
  cVar1 = *(char *)(*(int *)(unaff_gp + -0x25c4) + 0x54);
  FUN_ram_02d4de86(*(undefined1 *)(iVar2 + 4));
  FUN_ram_02d4cdec();
  FUN_ram_02d4ce9c();
  FUN_ram_02d4db66();
  pcVar5 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x40);
  (*pcVar5)(*(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),pcVar5);
  uVar3 = FUN_ram_02d4c796(*(undefined4 *)(iVar6 + 0x55c));
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  iVar2 = FUN_ram_02db66fe(*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar6 + 0x564),
                           *(undefined4 *)(iVar6 + 0x564),*(undefined4 *)(iVar6 + 0x56c),
                           *(undefined4 *)(iVar6 + 0x570),uVar3 & 0xfffffffd,param_1,
                           *(undefined1 *)(iVar2 + 0x55),cVar1 != '\x04',
                           *(undefined4 *)(iVar2 + 0x154),0);
  if ((iVar2 == 0) || (iVar2 == -0x44)) {
    FUN_ram_02db271a(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
    iVar6 = FUN_ram_02d60c64();
    if (iVar6 != 0) {
      FUN_ram_02d615aa();
    }
    FUN_ram_02d4e3fe(1);
    if (iVar2 == -0x44) {
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
      (*pcVar5)(0x14,0,pcVar5);
      FUN_ram_02e6869e("\t\n### unsupport audio\n");
    }
    uVar4 = 0;
    if ((*(uint *)(iVar7 + iVar8 * 0x18 + 0x55c) & 0x10000000) != 0) {
      pcVar5 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x50);
      (*pcVar5)(0xd,0,pcVar5);
      FUN_ram_02e6869e("\t\n### This is a Angle Block\n");
      return 0;
    }
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1597,"_DVD_PGC_TimePlayCellPlayback"
                    );
    uVar4 = 0xfffffff9;
  }
  return uVar4;
}
