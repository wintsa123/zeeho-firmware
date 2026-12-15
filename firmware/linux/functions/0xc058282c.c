// 功能：删除 component：从全局 component 链表摘除并释放，若属于某个 master 则先拆除该 master 并清空匹配槽。
// 名称：component_del
// 地址：0xc058282c
// 组件：Linux
// 反编译器：Ghidra 12.2

void component_del(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  mutex_lock(&DAT_c08214a0);
  piVar6 = DAT_c08214b4;
  if ((int **)DAT_c08214b4 != &DAT_c08214b4) {
    do {
      if ((piVar6[5] == param_1) && (piVar6[4] == param_2)) {
        piVar4 = (int *)piVar6[1];
        iVar2 = *piVar6;
        *(int **)(iVar2 + 4) = piVar4;
        *piVar4 = iVar2;
        *piVar6 = 0x100;
        piVar6[1] = 0x200;
        if (piVar6 != (int *)0x0) {
          iVar2 = piVar6[2];
          if (iVar2 != 0) {
            if (*(char *)(iVar2 + 8) != '\0') {
              take_down_master_part_0();
              iVar2 = piVar6[2];
            }
            iVar7 = *(int *)(iVar2 + 0x14);
            if (*(int *)(iVar7 + 4) != 0) {
              iVar3 = 0;
              uVar1 = 0;
              do {
                uVar1 = uVar1 + 1;
                iVar5 = *(int *)(iVar7 + 8) + iVar3;
                iVar3 = iVar3 + 0x14;
                if (*(int **)(iVar5 + 0xc) == piVar6) {
                  *(undefined4 *)(iVar5 + 0xc) = 0;
                  iVar7 = *(int *)(iVar2 + 0x14);
                }
              } while (uVar1 < *(uint *)(iVar7 + 4));
            }
          }
          mutex_unlock(&DAT_c08214a0);
          kfree(piVar6);
          return;
        }
        break;
      }
      piVar6 = (int *)*piVar6;
    } while ((int **)piVar6 != &DAT_c08214b4);
  }
  mutex_unlock(&DAT_c08214a0);
  warn_slowpath_null("drivers/base/component.c",0x20d);
  kfree(0);
  return;
}
