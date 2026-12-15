// 功能：更新文件访问/修改时间：取 mnt_want_write_file，按 flags 调用 current_time 更新 mtime/ctime 或 atime 并 generic_update_time，失败回滚写计数；用于 read/write 后时间戳维护。
// 名称：file_update_time
// 地址：0xc04a2b80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 file_update_time(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar4 + 0xc) << 0x18 < 0) {
    return 0;
  }
  current_time(&iStack_28,iVar4);
  iStack_20 = iStack_28;
  iStack_1c = iStack_24;
  if (iStack_28 == *(int *)(iVar4 + 0x40)) {
    if (*(int *)(iVar4 + 0x44) == iStack_24) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 2;
  }
  if ((iStack_28 == *(int *)(iVar4 + 0x48)) && (*(int *)(iVar4 + 0x4c) == iStack_24)) {
    if (-1 < *(int *)(*(int *)(iVar4 + 0x1c) + 0x34) << 8) {
      if (uVar5 == 0) {
        return 0;
      }
      goto LAB_c04a2bd8;
    }
  }
  else {
    uVar5 = uVar5 | 4;
    if (-1 < *(int *)(*(int *)(iVar4 + 0x1c) + 0x34) << 8) goto LAB_c04a2bd8;
  }
  uVar5 = uVar5 | 8;
LAB_c04a2bd8:
  iVar1 = __mnt_want_write_file(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x18) + 0x44);
  if (pcVar3 == (code *)0x0) {
    pcVar3 = generic_update_time + 1;
  }
  uVar2 = (*pcVar3)(iVar4,&iStack_20,uVar5);
  __mnt_drop_write_file(param_1);
  return uVar2;
}
