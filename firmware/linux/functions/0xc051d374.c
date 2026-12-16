// 功能：向块设备发送缓存刷新请求：构造带 REQ_PREFLUSH|REQ_SYNC 的空 bio 并同步等待完成，把错误码写入调用者提供的指针，返回提交结果。
// 名称：blkdev_issue_flush
// 地址：0xc051d374
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blkdev_issue_flush(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (((*(int *)(param_1 + 0x48) == 0) ||
      (iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c), iVar2 == 0)) ||
     (*(int *)(iVar2 + 0x50) == 0)) {
    uVar1 = 0xfffffffa;
  }
  else {
    iVar2 = bio_alloc_bioset(param_2,0,_DAT_c0847adc);
    *(int *)(iVar2 + 4) = param_1;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0x1fffffff | 0x20000248;
    uVar1 = submit_bio_wait();
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x1c);
      *param_3 = *(undefined4 *)(iVar2 + 0x18);
      param_3[1] = uVar3;
    }
    bio_put(iVar2);
  }
  return uVar1;
}
