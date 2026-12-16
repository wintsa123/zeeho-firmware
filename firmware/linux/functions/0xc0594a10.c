// 功能：重置 store。
// 名称：reset_store
// 地址：0xc0594a10
// 组件：Linux
// 反编译器：Ghidra 12.2

int reset_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sStack_1a;

  iVar1 = kstrtou16(param_3,10,&sStack_1a);
  if (iVar1 == 0) {
    if (sStack_1a == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1a8);
      iVar2 = bdget_disk(*(undefined4 *)(iVar1 + 8),0);
      if (iVar2 == 0) {
        iVar1 = -0xc;
      }
      else {
        iVar4 = iVar2 + 0x10;
        mutex_lock(iVar4);
        if ((*(int *)(iVar2 + 4) == 0) && (*(char *)(iVar1 + 0xd0) == '\0')) {
          *(undefined1 *)(iVar1 + 0xd0) = 1;
          mutex_unlock(iVar4);
          fsync_bdev(iVar2);
          zram_reset_device(iVar1);
          revalidate_disk(*(undefined4 *)(iVar1 + 8));
          iVar3 = *(int *)(*(int *)(iVar1 + 8) + 0x20c);
          *(uint *)(iVar3 + 0xd4) = *(uint *)(iVar3 + 0xd4) | 8;
          bdput(iVar2);
          mutex_lock(iVar4);
          *(undefined1 *)(iVar1 + 0xd0) = 0;
          mutex_unlock(iVar4);
          iVar1 = param_4;
        }
        else {
          iVar1 = -0x10;
          mutex_unlock(iVar4);
          bdput(iVar2);
        }
      }
    }
  }
  return iVar1;
}
