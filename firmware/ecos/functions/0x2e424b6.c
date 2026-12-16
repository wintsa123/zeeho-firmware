// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6a0cc、FUN_ram_02d10ba6、FUN_ram_02e4163a、FUN_ram_02ddc66c，使用字符串 "[Disp][%s:%d] PQ header error "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e424b6
// 地址：0x2e424b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e424b6(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_a1;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar10 = unaff_gp + 0x20134;
  piVar8 = *(int **)(unaff_gp + 0x203c4);
  if (piVar8 != (int *)0x0) {
    iVar6 = *piVar8;
    *(uint *)(unaff_gp + 0x203b0) = (uint)piVar8[1] / 0xc70;
    uVar7 = (uint)*(byte *)(piVar8 + 2);
    *(uint *)(unaff_gp + 0x203b4) = uVar7;
    if (iVar6 != 0x474d49fe) {
      FUN_ram_02e6869e("[Disp][%s:%d] PQ header error\n","HwPQRecordPoint",0x418);
      return 1;
    }
    FUN_ram_02e6869e("[%s:%d] Parsing header successfully\n","HwPQRecordPoint",0x41d);
    iVar11 = piVar8[1];
    iVar6 = FUN_ram_02e6a0cc(iVar11 + 0x10);
    if (iVar6 == 0) {
      FUN_ram_02e6869e("[Disp][%s:%d] Allocate pq buffer error","HwPQRecordPoint",0x425);
      return 6;
    }
    FUN_ram_02d10ba6(iVar6,*(undefined4 *)(unaff_gp + 0x203c4),iVar11 + 0x10);
    *(int *)(unaff_gp + 0x203c4) = iVar6;
    if (*(uint *)(unaff_gp + 0x203b0) < uVar7) {
      FUN_ram_02e6869e("[Disp][%s:%d] Error Scenario selection number:==%d==\n","HwPQRecordPoint",
                       0x432,uVar7);
    }
    else {
      if (*(uint *)(unaff_gp + 0x203b0) < 10) {
        iVar6 = iVar6 + 0x10;
        for (uVar3 = 0; uVar3 < *(uint *)(unaff_gp + 0x203b0); uVar3 = uVar3 + 1) {
          *(int *)(iVar10 + uVar3 * 4 + 0x294) = iVar6;
          iVar6 = iVar6 + 0xc70;
        }
        iVar11 = *(int *)(unaff_gp + uVar7 * 4 + 0x203c8);
        iVar6 = 0;
        FUN_ram_02e4163a(iVar11,0);
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        do {
          if (iVar6 == 0) {
            iVar9 = *(int *)(unaff_gp + 0x7f8);
            iVar5 = 0;
          }
          else {
            iVar5 = 0xc;
            iVar9 = *(int *)(unaff_gp + -0x1ed4c);
          }
          iVar4 = FUN_ram_02ddc66c(iVar5 + 0x80,3,&local_40);
          if ((iVar4 == 0) && (local_40 != 0xc)) {
            *(char *)(iVar10 + iVar9 * 0xc + 0x2de) = (char)local_40;
          }
          iVar4 = FUN_ram_02ddc66c(iVar5 + 0x83,3,&local_3c);
          if ((iVar4 == 0) && (local_3c != 0xc)) {
            *(char *)(iVar10 + iVar9 * 0xc + 0x2dd) = (char)local_3c;
          }
          iVar4 = FUN_ram_02ddc66c(iVar5 + 0x86,3,&local_38);
          if ((iVar4 == 0) && (local_38 != 0xb4)) {
            *(int *)(iVar10 + iVar9 * 0xc + 0x2d4) = local_38;
          }
          iVar5 = FUN_ram_02ddc66c(iVar5 + 0x89,3,&local_34);
          if ((iVar5 == 0) && (local_34 != 99)) {
            *(char *)(iVar10 + iVar9 * 0xc + 0x2df) = (char)local_34;
          }
          iVar5 = iVar10 + iVar9 * 0xc;
          uVar12 = FUN_ram_02d14ce8(*(undefined1 *)(iVar5 + 0x2df));
          uVar12 = FUN_ram_02d136b8(uVar12,0,0x40590000);
          uVar1 = FUN_ram_02e45254(*(undefined4 *)(iVar5 + 0x2d4),(int)((ulonglong)uVar12 >> 0x20),
                                   uVar12);
          uVar2 = FUN_ram_02e452aa(*(undefined4 *)(iVar5 + 0x2d4),extraout_a1,uVar12);
          iVar6 = iVar6 + 1;
          *(undefined2 *)(iVar5 + 0x2d8) = uVar1;
          *(undefined2 *)(iVar5 + 0x2da) = uVar2;
        } while (iVar6 != 3);
        FUN_ram_02e415b0(iVar11 + 0xc40);
        FUN_ram_02e4220c(iVar11,0);
        return 0;
      }
      FUN_ram_02e6869e("[Disp][%s:%d] Error number of scenarios:==%d==\n","HwPQRecordPoint",0x43b,
                       uVar7);
      *(undefined4 *)(unaff_gp + 0x203b0) = 9;
    }
  }
  return 4;
}
