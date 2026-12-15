// 功能：获取指定块设备/块号的 buffer_head(带高速缓存)：先在 16 项全局 buffer_head LRU 表 DAT_c0819a90 中按 b_bdev/b_blocknr/b_size 匹配，命中则移至表首、原子递增 b_count、mark_page_accessed 并返回；未命中调 __find_get_block_slow 从页缓存查找，找到则插入 LRU 首项、维护旧表项(移位并 __brelse 被淘汰/重复项)后返回该 bh。
// 名称：__find_get_block
// 地址：0xc04b00b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __find_get_block(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_60 [16];

  iVar4 = 0;
  piVar7 = &DAT_c0819a90;
  while( true ) {
    piVar3 = piVar7 + 1;
    iVar10 = *piVar7;
    if ((((iVar10 != 0) &&
         (param_4 == *(int *)(iVar10 + 0x14) && param_3 == *(int *)(iVar10 + 0x10))) &&
        (param_1 == *(int *)(iVar10 + 0x20))) && (param_5 == *(int *)(iVar10 + 0x18))) break;
    iVar4 = iVar4 + 1;
    piVar7 = piVar3;
    if (iVar4 == 0x10) goto LAB_c04b0148;
  }
  if (iVar4 != 0) {
    puVar5 = &DAT_c0819a90 + iVar4;
    do {
      puVar6 = puVar5 + -1;
      *puVar5 = puVar5[-1];
      puVar5 = puVar6;
    } while (puVar6 != &DAT_c0819a90);
    DAT_c0819a90 = iVar10;
  }
  piVar7 = (int *)(iVar10 + 0x38);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = *piVar7 + 1;
  piVar3 = (int *)0x0;
  if (iVar10 != 0) {
    mark_page_accessed(*(undefined4 *)(iVar10 + 8));
    return iVar10;
  }
LAB_c04b0148:
  iVar4 = 0;
  iVar10 = __find_get_block_slow(param_1,piVar3,param_3,param_4);
  if (iVar10 != 0) {
    if (iVar10 == DAT_c0819a90) {
      iVar4 = iVar10;
    }
    else {
      piVar7 = (int *)(iVar10 + 0x38);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
      iVar9 = 1;
      piVar7 = &DAT_c0819a90;
      do {
        piVar3 = piVar7 + 1;
        iVar8 = *piVar7;
        if (iVar10 == iVar8) {
          __brelse(iVar10);
        }
        else if (iVar9 < 0x10) {
          aiStack_60[iVar9] = iVar8;
          iVar9 = iVar9 + 1;
        }
        else {
          if (iVar4 != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04b01b0);
            (*pcVar1)();
          }
          iVar4 = iVar8;
        }
        piVar7 = piVar3;
      } while (piVar3 != &DAT_c0819ad0);
      if (iVar9 < 0x10) {
        piVar7 = aiStack_60 + iVar9;
        do {
          piVar3 = piVar7 + 1;
          *piVar7 = 0;
          piVar7 = piVar3;
        } while (piVar3 != aiStack_60 + 0x10);
      }
      DAT_c0819a94 = aiStack_60[1];
      DAT_c0819a98 = aiStack_60[2];
      DAT_c0819a9c = aiStack_60[3];
      DAT_c0819aa0 = aiStack_60[4];
      DAT_c0819aa4 = aiStack_60[5];
      DAT_c0819aa8 = aiStack_60[6];
      DAT_c0819aac = aiStack_60[7];
      DAT_c0819ab0 = aiStack_60[8];
      DAT_c0819ab4 = aiStack_60[9];
      DAT_c0819ab8 = aiStack_60[10];
      DAT_c0819abc = aiStack_60[0xb];
      DAT_c0819ac0 = aiStack_60[0xc];
      DAT_c0819ac4 = aiStack_60[0xd];
      DAT_c0819ac8 = aiStack_60[0xe];
      DAT_c0819acc = aiStack_60[0xf];
      DAT_c0819a90 = iVar10;
      if (iVar4 == 0) {
        iVar4 = iVar10;
      }
      else {
        aiStack_60[0] = iVar10;
        __brelse(iVar4);
        iVar4 = iVar10;
      }
    }
  }
  return iVar4;
}
