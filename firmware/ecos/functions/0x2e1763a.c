// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da36c2，操作全局量 LAB_ram_02e1774c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1763a
// 地址：0x2e1763a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e176de) */

undefined4 FUN_ram_02e1763a(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;

  iVar7 = *(int *)(param_1 + 0x8c4);
  iVar8 = *(int *)(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x3c) % iVar7;
  *(int *)(param_1 + 0x40) = iVar1;
  if (*(char *)(param_1 + 0x10) != '\x02') {
    if (iVar8 < *(int *)(param_1 + 0x3c)) {
      *(int *)(param_1 + 0x38) = iVar8 + -1;
      *(int *)(param_1 + 0x3c) = iVar8 + -1;
      *(int *)(param_1 + 0x40) = iVar8 % iVar7 + -1;
    }
    else {
      puVar2 = (uint *)(*(int *)(param_1 + 0x8b0) + iVar1 * 0x20);
      uVar5 = *puVar2;
      if (-1 < (int)(puVar2[1] + *(int *)(param_1 + 0x54) +
                    (uint)(*(int *)(param_1 + 0x50) + uVar5 < uVar5))) {
        iVar1 = 0;
        do {
          if (iVar8 <= iVar1) {
LAB_ram_02e1774c:
            if (iVar1 == iVar8) {
              *(int *)(param_1 + 0x38) = iVar1;
              *(int *)(param_1 + 0x3c) = iVar1;
              *(int *)(param_1 + 0x40) = iVar1 % iVar7;
              *(undefined1 *)(param_1 + 0x778) = 1;
              return 2;
            }
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x38) % iVar7;
            return 1;
          }
          iVar6 = iVar1 % iVar7;
          if (iVar6 == 0) {
            uVar5 = **(uint **)(param_1 + 0x8b0);
            uVar3 = *(int *)(param_1 + 0x50) + uVar5;
            lVar9 = FUN_ram_02da36c2(param_3,param_4,uVar3,
                                     (*(uint **)(param_1 + 0x8b0))[1] + *(int *)(param_1 + 0x54) +
                                     (uint)(uVar3 < uVar5));
            if (lVar9 < 9000) {
              *(undefined4 *)(param_1 + 0x38) = 0;
              *(undefined4 *)(param_1 + 0x3c) = 0;
              *(undefined4 *)(param_1 + 0x40) = 0;
              goto LAB_ram_02e1774c;
            }
          }
          else if (0 < iVar6) {
            piVar4 = (int *)(*(int *)(param_1 + 0x8b0) + (iVar6 + 0x7ffffff) * 0x20);
            uVar5 = *(uint *)(param_1 + 0x50);
            iVar6 = (uint)(*piVar4 + uVar5 < uVar5) + piVar4[1] + *(int *)(param_1 + 0x54);
            if ((iVar6 <= param_4) && ((iVar6 != param_4 || (*piVar4 + uVar5 <= param_3)))) {
              iVar6 = *(int *)(param_1 + 0x54) + piVar4[9] + (uint)(piVar4[8] + uVar5 < uVar5);
              if ((param_4 < iVar6) || ((iVar6 == param_4 && (param_3 < piVar4[8] + uVar5)))) {
                *(int *)(param_1 + 0x38) = iVar1;
                *(int *)(param_1 + 0x3c) = iVar1;
                goto LAB_ram_02e1774c;
              }
            }
          }
          iVar1 = iVar1 + 1;
        } while( true );
      }
    }
  }
  return 0;
}
