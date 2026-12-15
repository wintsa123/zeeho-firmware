// 功能：调整对象大小：先刷出并失效该对象的 chunk 缓存，运行 GC；文件类型才允许缩放，比较新旧大小选择向缩短/扩展分支，缩短走 yaffs_resize_file_down、扩展走 yaffs2_handle_hole 并更新大小与对象头。
// 名称：yaffs_resize_file
// 地址：0xc04f43e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_resize_file(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;

  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0x68);
  iVar5 = *(int *)(param_1 + 0x6c);
  yaffs_flush_file_cache(param_1,1);
  iVar7 = *(int *)(param_1 + 8);
  uVar8 = *(uint *)(iVar7 + 0x20);
  if (uVar8 != 0) {
    iVar3 = 0;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if (param_1 == *(int *)(*(int *)(iVar7 + 0xdb4) + iVar3)) {
        *(undefined4 *)(*(int *)(iVar7 + 0xdb4) + iVar3) = 0;
        uVar8 = *(uint *)(iVar7 + 0x20);
      }
      iVar3 = iVar3 + 0x1c;
    } while (uVar1 < uVar8);
  }
  yaffs_check_gc(uVar6,0);
  if (*(int *)(param_1 + 100) == 1) {
    if (iVar5 != param_4 || uVar4 != param_3) {
      if ((int)((iVar5 - param_4) - (uint)(uVar4 < param_3)) < 0 ==
          (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)(uVar4 < param_3)))) {
        yaffs_resize_file_down();
      }
      else {
        yaffs2_handle_hole(param_1,extraout_r1,param_3,param_4);
        *(uint *)(param_1 + 0x68) = param_3;
        *(int *)(param_1 + 0x6c) = param_4;
      }
      if (((*(int *)(param_1 + 0x1c) != 0) &&
          (bVar2 = *(byte *)(param_1 + 1) & 8, (*(byte *)(param_1 + 1) & 8) == 0)) &&
         (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
        yaffs_update_oh(param_1,bVar2,bVar2,bVar2,bVar2,bVar2);
      }
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
