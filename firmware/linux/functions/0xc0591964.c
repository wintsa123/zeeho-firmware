// 功能：为 backing file 构造 bvec 迭代器并提交异步/同步读写，设置完成回调供 loop worker 使用。
// 名称：lo_rw_aio
// 地址：0xc0591964
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lo_rw_aio(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;

  iVar1 = *(int *)(param_1 + 0xd8);
  iVar9 = *(int *)(*(int *)(param_2 + 0x14) + 0x40);
  if (*(int *)(*(int *)(param_2 + 0x14) + 0x44) != iVar9) {
    warn_slowpath_null("drivers/block/loop.c",0x1e6);
  }
  iVar4 = *(int *)(iVar9 + 0x58);
  uVar3 = *(uint *)(iVar9 + 0xc) >> 0x1d;
  iVar8 = *(int *)(iVar9 + 0x24);
  iVar10 = iVar8 * 0xc + iVar4;
  if (uVar3 - 2 < 3) {
    iVar11 = 1;
  }
  else {
    uVar7 = *(uint *)(iVar9 + 0x20);
    iVar6 = *(int *)(iVar9 + 0x28);
    iVar11 = 0;
    if (uVar7 != 0) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        uVar5 = *(int *)(iVar8 * 0xc + iVar4 + 4) - iVar6;
        if (uVar7 <= uVar5) {
          uVar5 = uVar7;
        }
        if (uVar3 - 2 < 3) {
          uVar7 = uVar7 - uVar5;
LAB_c0591ab8:
          if (uVar7 == 0) break;
        }
        else {
          if ((uVar7 < uVar5) && (DAT_c08347f1 == '\0')) {
            DAT_c08347f1 = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49);
          }
          if (uVar5 != 0) {
            do {
              uVar3 = uVar7;
              if (uVar5 <= uVar7) {
                uVar3 = uVar5;
              }
              iVar2 = *(int *)(iVar8 * 0xc + iVar4 + 4);
              uVar12 = iVar2 - iVar6;
              if (uVar12 <= uVar3) {
                uVar3 = uVar12;
              }
              iVar6 = iVar6 + uVar3;
              uVar5 = uVar5 - uVar3;
              uVar7 = uVar7 - uVar3;
              if (iVar2 == iVar6) {
                iVar8 = iVar8 + 1;
                iVar6 = 0;
              }
            } while (uVar5 != 0);
            goto LAB_c0591ab8;
          }
        }
        iVar4 = *(int *)(iVar9 + 0x58);
        uVar3 = *(uint *)(iVar9 + 0xc) >> 0x1d;
      } while( true );
    }
  }
  iov_iter_bvec(auStack_40,param_5 | 4,iVar10,iVar11,
                *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x34));
  uStack_3c = *(undefined4 *)(iVar9 + 0x28);
  *(undefined4 *)(param_2 + 0x38) = 0xc0592241;
  *(undefined4 *)(param_2 + 0x30) = param_3;
  *(undefined4 *)(param_2 + 0x40) = 4;
  *(undefined4 *)(param_2 + 0x34) = param_4;
  *(int *)(param_2 + 0x28) = iVar1;
  if (param_5 == 0) {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x10))(param_2 + 0x28,auStack_40);
  }
  else {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x14))(param_2 + 0x28,auStack_40);
  }
  if (iVar1 != -0x211) {
    (**(code **)(param_2 + 0x38))(param_2 + 0x28,iVar1,0);
  }
  return 0;
}
