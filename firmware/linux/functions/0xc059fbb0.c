// 功能：sysfs max_write_same_blocks 写回调：需 CAP_SYS_ADMIN，解析块数；0 表示禁用 WRITE SAME，小于 0x800000 则设置块数并清除禁用位，随后调用 sd_config_write_same 更新队列。
// 名称：max_write_same_blocks_store
// 地址：0xc059fbb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int max_write_same_blocks_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint auStack_1c [2];

  iVar2 = *(int *)(param_1 + -4);
  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    iVar1 = -0xd;
  }
  else if (*(char *)(iVar2 + 100) == '\0') {
    iVar1 = _kstrtoul(param_3,10,auStack_1c);
    if (iVar1 == 0) {
      if (auStack_1c[0] == 0) {
        *(byte *)(iVar2 + 0xaa) = *(byte *)(iVar2 + 0xaa) | 4;
      }
      else if (auStack_1c[0] < 0x800000) {
        *(byte *)(iVar2 + 0xaa) = *(byte *)(iVar2 + 0xaa) & 0xfb;
        *(uint *)(param_1 + 0x150) = auStack_1c[0];
      }
      sd_config_write_same(param_1 + -8);
      iVar1 = param_4;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
