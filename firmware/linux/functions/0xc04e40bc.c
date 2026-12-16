// 功能：readpages 装填回调：把相邻页合并进同一个读请求，达到 32 页上限、非连续或配置限制时发送当前请求并申请新请求，随后挂页并递增引用。
// 名称：fuse_readpages_fill
// 地址：0xc04e40bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_readpages_fill(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *param_1;
  iVar3 = *(int *)(param_1[2] + 0x1c);
  iVar6 = *(int *)(iVar3 + 600);
  fuse_wait_on_page_writeback(param_1[2],*(undefined4 *)(param_2 + 8),param_3,iVar3,param_4);
  uVar4 = *(uint *)(uVar5 + 0xf8);
  if ((uVar4 != 0) &&
     (((uVar4 == 0x20 || (*(uint *)(iVar6 + 0x18) < (uVar4 + 1) * 0x1000)) ||
      (*(int *)(*(int *)(*(int *)(uVar5 + 0xe0) + (uVar4 + 0x3fffffff) * 4) + 8) + 1 !=
       *(int *)(param_2 + 8))))) {
    uVar4 = param_1[3];
    if (0x1f < uVar4) {
      uVar4 = 0x20;
    }
    fuse_send_readpages(uVar5,param_1[1]);
    if ((int)((uint)*(byte *)(iVar6 + 0xb0) << 0x1d) < 0) {
      uVar5 = fuse_get_req_for_background();
    }
    else {
      uVar5 = fuse_get_req(iVar6,uVar4);
    }
    *param_1 = uVar5;
    if (0xfffff000 < uVar5) {
      unlock_page(param_2);
      return uVar5;
    }
    uVar4 = *(uint *)(uVar5 + 0xf8);
  }
  if (*(uint *)(uVar5 + 0xe8) <= uVar4) {
    warn_slowpath_null("fs/fuse/file.c",0x36c);
    unlock_page(param_2);
    fuse_put_request(iVar6,uVar5);
    return 0xfffffffb;
  }
  if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
    iVar3 = *(int *)(param_2 + 0x14) + -1;
  }
  else {
    iVar3 = param_2;
  }
  piVar2 = (int *)(iVar3 + 0x10);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  *(int *)(*(int *)(uVar5 + 0xe0) + *(int *)(uVar5 + 0xf8) * 4) = param_2;
  *(undefined4 *)(*(int *)(uVar5 + 0xe4) + *(int *)(uVar5 + 0xf8) * 8) = 0x1000;
  *(int *)(uVar5 + 0xf8) = *(int *)(uVar5 + 0xf8) + 1;
  param_1[3] = param_1[3] - 1;
  return 0;
}
