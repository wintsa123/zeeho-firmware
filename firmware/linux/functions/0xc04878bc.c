// 功能：递减 swap entry 的使用计数：区分 SWAP_HAS_CACHE 与 SHMEM/MAX/续计数编码，按 usage 扣减；计数归零时清除槽位、更新 cluster/inuse 统计并归还空闲 cluster，返回剩余计数。
// 名称：swap_entry_free
// 地址：0xc04878bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte swap_entry_free(uint *param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;

  param_2 = param_2 & 0x1ffffff;
  uVar4 = param_1[0xe];
  bVar9 = *(byte *)(uVar4 + param_2);
  bVar7 = bVar9 & 0xbf;
  bVar8 = bVar7;
  if (param_3 != 0x40) {
    bVar8 = bVar9 & 0x40;
    bVar10 = bVar9 & 0x40;
    if (bVar7 == 0xbf) {
      *(byte *)(uVar4 + param_2) = bVar10;
      goto joined_r0xc04878f2;
    }
    bVar8 = bVar9;
    if ((bVar9 & 0x3f) < 0x3f) {
      if (bVar7 == 0x80) {
        iVar2 = swap_count_continued(param_1,param_2,0x80,uVar4,param_4);
        if (iVar2 == 0) {
          bVar9 = 0x3e;
        }
        else {
          bVar9 = 0xbe;
        }
        *(byte *)(param_1[0xe] + param_2) = bVar9 | bVar10;
        return bVar9 | bVar10;
      }
      bVar8 = bVar7 - 1 | bVar10;
    }
  }
  *(byte *)(uVar4 + param_2) = bVar8;
joined_r0xc04878f2:
  if (bVar8 == 0) {
    uVar4 = param_1[0xf];
    uVar11 = param_2 >> 8;
    if (uVar4 != 0) {
      uVar3 = *(uint *)(uVar4 + uVar11 * 4);
      uVar5 = uVar3 + 0xffffff;
      *(uint *)(uVar4 + uVar11 * 4) = uVar3 & 0xff000000 | uVar5 & 0xffffff;
      if ((uVar5 & 0xffffff) == 0) {
        if ((~*param_1 & 0x202) == 0) {
          mmioset((void *)(param_1[0xe] + uVar11 * 0x100),0x3f,0x100);
          if ((int)((uint)*(byte *)((int)param_1 + 0xa7) << 0x1e) < 0) {
            *(undefined1 *)((int)param_1 + 0xa7) = 0;
            *(undefined1 *)((int)param_1 + 0xab) = 0;
            param_1[0x29] = param_1[0x29] & 0xff000000 | uVar11;
            param_1[0x2a] = param_1[0x2a] & 0xff000000 | uVar11;
          }
          else {
            *(uint *)(param_1[0xf] + (param_1[0x2a] & 0xffffff) * 4) =
                 *(uint *)(param_1[0xf] + (param_1[0x2a] & 0xffffff) * 4) & 0xff000000 | uVar11;
            *(undefined1 *)((int)param_1 + 0xab) = 0;
            param_1[0x2a] = param_1[0x2a] & 0xff000000 | uVar11;
          }
          queue_work_on(1,0,param_1 + 0x25);
        }
        else {
          *(undefined1 *)(uVar4 + uVar11 * 4 + 3) = 1;
          if ((int)((uint)*(byte *)((int)param_1 + 0x43) << 0x1e) < 0) {
            *(undefined1 *)((int)param_1 + 0x43) = 0;
            *(undefined1 *)((int)param_1 + 0x47) = 0;
            param_1[0x10] = param_1[0x10] & 0xff000000 | uVar11;
            param_1[0x11] = param_1[0x11] & 0xff000000 | uVar11;
          }
          else {
            *(uint *)(uVar4 + (param_1[0x11] & 0xffffff) * 4) =
                 *(uint *)(uVar4 + (param_1[0x11] & 0xffffff) * 4) & 0xff000000 | uVar11;
            *(undefined1 *)((int)param_1 + 0x47) = 0;
            param_1[0x11] = param_1[0x11] & 0xff000000 | uVar11;
          }
        }
      }
    }
    uVar4 = param_1[0x13];
    if (param_2 < param_1[0x12]) {
      param_1[0x12] = param_2;
    }
    if (((uVar4 < param_2) && (param_1[0x13] = param_2, uVar4 == 0)) &&
       ((int)(*param_1 << 0x1e) < 0)) {
      if (param_1 + 10 != (uint *)param_1[10]) {
        warn_slowpath_null("mm/swapfile.c",0x32e);
      }
      if (param_1 + 10 == (uint *)param_1[10]) {
        plist_add(param_1 + 7,&DAT_c081969c);
      }
    }
    HintPreloadData(0xc0843208);
    do {
      ExclusiveAccess(0xc0843208);
      bVar1 = (bool)hasExclusiveAccess(0xc0843208);
    } while (!bVar1);
    _DAT_c0843208 = _DAT_c0843208 + 1;
    param_1[0x15] = param_1[0x15] - 1;
    if ((int)(*param_1 << 0x19) < 0) {
      pcVar6 = *(code **)(*(int *)(*(int *)(param_1[0x20] + 0x48) + 0x208) + 0x2c);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_1[0x20],param_2);
        return 0;
      }
    }
  }
  return bVar8;
}
