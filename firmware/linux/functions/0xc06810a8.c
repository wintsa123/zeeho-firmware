// 功能：终止一个分片队列：停止定时器，从rhashtable摘除并置FINISHING标志，按需排队work回收。
// 名称：inet_frag_kill
// 地址：0xc06810a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_frag_kill(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uStack_28;

  uStack_28 = param_4;
  iVar2 = del_timer(param_1 + 0xc);
  if (iVar2 != 0) {
    puVar12 = param_1 + 0x12;
    HintPreloadData(puVar12);
    do {
      ExclusiveAccess(puVar12);
      bVar1 = (bool)hasExclusiveAccess(puVar12);
    } while (!bVar1);
    *puVar12 = *puVar12 - 1;
  }
  if ((int)((uint)(byte)param_1[0x1c] << 0x1d) < 0) {
    return;
  }
  uVar8 = param_1[0x1d];
  *(byte *)(param_1 + 0x1c) = (byte)param_1[0x1c] | 4;
  iVar2 = *(int *)(uVar8 + 0x10);
  iVar10 = *(int *)(iVar2 + 0x1c);
  iVar11 = *(int *)(iVar2 + 0x20);
  pcVar9 = *(code **)(iVar2 + 0x44);
  puVar12 = *(uint **)(uVar8 + 0x14);
  iVar2 = (int)param_1 - *(int *)(uVar8 + 0x2c);
  if (pcVar9 == (code *)0x0) goto LAB_c068115c;
LAB_c0681102:
  iVar4 = iVar10;
  if (iVar10 == 0) {
    iVar4 = *(int *)(uVar8 + 0x24);
  }
  uVar3 = (*pcVar9)(iVar2,iVar4,puVar12[2]);
  uVar3 = *puVar12 - 1 & uVar3 >> 5;
  do {
    *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
    puVar6 = (uint *)puVar12[uVar3 + 10];
    if (-1 < (int)puVar6 << 0x1f) {
      if (param_1 == puVar6) {
        puVar5 = puVar12 + uVar3 + 10;
LAB_c0681178:
        *puVar5 = *param_1;
        __local_bh_enable_ip(0xc0681138,0x200);
        piVar7 = (int *)(uVar8 + 0x74);
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + -1;
        if (((*(char *)(uVar8 + 0x41) != '\0') && (*(uint *)(uVar8 + 0x74) < (*puVar12 * 3) / 10))
           && (*(uint *)(uVar8 + 0x38) < *puVar12)) {
          queue_work_on(1,0,uVar8 + 0x58);
        }
LAB_c06811a6:
        param_1 = param_1 + 0x12;
        HintPreloadData(param_1);
        do {
          ExclusiveAccess(param_1);
          bVar1 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar1);
        *param_1 = *param_1 - 1;
        return;
      }
      while (puVar5 = puVar6, puVar6 = (uint *)*puVar5, -1 < (int)puVar6 << 0x1f) {
        if (param_1 == puVar6) goto LAB_c0681178;
      }
    }
    __local_bh_enable_ip(0xc0681138,0x200);
    puVar12 = (uint *)puVar12[9];
    if (puVar12 == (uint *)0x0) goto LAB_c06811a6;
    iVar2 = (int)param_1 - *(int *)(uVar8 + 0x2c);
    if (pcVar9 != (code *)0x0) goto LAB_c0681102;
LAB_c068115c:
    uVar3 = (**(code **)(uVar8 + 0x48))(iVar2 + iVar11,*(undefined4 *)(uVar8 + 0x18),puVar12[2]);
    uVar3 = *puVar12 - 1 & uVar3 >> 5;
  } while( true );
}
