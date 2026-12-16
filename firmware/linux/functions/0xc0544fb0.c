// 功能：释放 sbitmap_queue 中的位：原子清除位并扣减对应 CPU 的 batch 计数，若有等待者则通过 __wake_up 唤醒。
// 名称：sbitmap_queue_clear
// 地址：0xc0544fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sbitmap_queue_clear(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;

  uVar6 = param_1[1];
  _clear_bit(param_2 & ~(-1 << (uVar6 & 0xff)),param_1[3] + (param_2 >> (uVar6 & 0xff)) * 8,
             param_1[3],uVar6,param_4);
  uVar6 = param_1[6];
  iVar3 = 8;
  while( true ) {
    piVar7 = (int *)(uVar6 * 0xc + param_1[7]);
    if (piVar7 + 1 != (int *)piVar7[1]) break;
    iVar3 = iVar3 + -1;
    uVar6 = uVar6 + 1 & 7;
    if (iVar3 == 0) goto LAB_c0544ff0;
  }
  uVar2 = param_1[6];
  if (uVar2 != uVar6) {
    puVar4 = param_1 + 6;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      bVar5 = false;
      if (*puVar4 == uVar2) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        bVar5 = true;
        if (bVar1) {
          bVar5 = false;
          *puVar4 = uVar6;
        }
      }
    } while (bVar5);
  }
  if (piVar7 != (int *)0x0) {
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      iVar3 = *piVar7 + -1;
      bVar5 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar5);
    *piVar7 = iVar3;
    if (iVar3 < 0) {
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7 + 1;
        bVar5 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar5);
      *piVar7 = iVar3;
    }
    if (iVar3 == 0) {
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar5 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar5);
      *piVar7 = *piVar7 + param_1[5];
      uVar6 = param_1[6];
      puVar4 = param_1 + 6;
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        bVar5 = false;
        if (*puVar4 == uVar6) {
          bVar1 = (bool)hasExclusiveAccess(puVar4);
          bVar5 = true;
          if (bVar1) {
            bVar5 = false;
            *puVar4 = uVar6 + 1 & 7;
          }
        }
      } while (bVar5);
      __wake_up(piVar7 + 1,3,1);
    }
  }
LAB_c0544ff0:
  if (((char)param_1[8] == '\0') && (param_2 < *param_1)) {
    *(uint *)param_1[4] = param_2;
  }
  return;
}
