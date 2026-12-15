// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da36c2、FUN_ram_02d8981c、FUN_ram_02d7dee4、FUN_ram_02d87a36、FUN_ram_02da22c0，操作全局量 LAB_ram_02da2350、LAB_ram_02da2344，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02da22d2
// 地址：0x2da22d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da22d2(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int unaff_gp;
  longlong lVar7;

  iVar2 = *(int *)(unaff_gp + -0x1a24);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != 0x20)) {
    if (1 < *(byte *)(unaff_gp + -0x1e330)) {
      *(byte *)(unaff_gp + -0x1e330) = *(byte *)(unaff_gp + -0x1e330) - 1;
      return;
    }
    if ((*(uint *)(iVar2 + 0x38) >> 0x11 & 1) != 0) {
      bVar3 = false;
      piVar5 = (int *)(unaff_gp + 0x18ba0);
      puVar4 = (uint *)(unaff_gp + 0x18cd8);
      iVar6 = 0;
      do {
        if ((*piVar5 != 0) && (((uint)piVar5[1] >> 4 & 1) != 0)) {
          lVar7 = FUN_ram_02da36c2(*(undefined4 *)(unaff_gp + -0x1de30),
                                   *(undefined4 *)(unaff_gp + -0x1de2c),piVar5[2],piVar5[3]);
          if (lVar7 < 0x100000000) {
            if (((int)((ulonglong)lVar7 >> 0x20) != 0) || ((uint)lVar7 == 0)) {
              bVar3 = true;
              goto LAB_ram_02da2350;
            }
            if (0x5db < (uint)lVar7) goto LAB_ram_02da2344;
            uVar1 = *puVar4 | 0x10;
          }
          else {
LAB_ram_02da2344:
            uVar1 = *puVar4 | 0x20;
          }
          *puVar4 = uVar1;
        }
LAB_ram_02da2350:
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 6;
        puVar4 = puVar4 + 1;
      } while (iVar6 != 0xd);
      if (!bVar3) {
        FUN_ram_02d8981c(0);
        FUN_ram_02d7dee4(iVar2,0);
        *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffdffff;
        iVar6 = *(int *)(iVar2 + 0x1d4);
        *(undefined1 *)(iVar6 + 0x2d2c4) = 0;
        *(undefined4 *)(iVar6 + 0x2d2c8) = 0;
        *(undefined4 *)(iVar2 + 0x400) = 0;
        *(undefined4 *)(iVar2 + 0x404) = 0;
        if (*(int *)(unaff_gp + -0x19e8) != 0) {
          FUN_ram_02d87a36();
        }
        FUN_ram_02da22c0();
      }
    }
  }
  return;
}
