// 功能：shrink_dentry_list 的 d_walk 回调：遇到 DCACHE_SHRINK_LIST 的 dentry 则计数；未标记的尝试 d_lru_del 后加入 dispose 链表，遇到被引用节点则跳过。
// 名称：select_collect
// 地址：0xc04a0aac
// 组件：Linux
// 反编译器：Ghidra 12.2

int select_collect(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [128];

  if ((uint *)*param_1 == param_2) {
    return 0;
  }
  if ((int)(*param_2 << 0x15) < 0) {
    param_1[3] = param_1[3] + 1;
  }
  else {
    if ((int)(*param_2 << 0xc) < 0) {
      d_lru_del(param_2);
      uVar2 = param_2[0x15];
    }
    else {
      uVar2 = param_2[0x15];
    }
    if (uVar2 == 0) {
      if (((*param_2 & 0x80400) != 0) && (DAT_c083477b == '\0')) {
        DAT_c083477b = '\x01';
        warn_slowpath_null("fs/dcache.c",0x19c);
      }
      uVar2 = param_1[1];
      *(uint **)(uVar2 + 4) = param_2 + 0x1a;
      param_2[0x1a] = uVar2;
      param_2[0x1b] = (uint)(param_1 + 1);
      param_1[1] = param_2 + 0x1a;
      *param_2 = *param_2 | 0x80400;
      disableIRQinterrupts();
      DAT_c08198cc = DAT_c08198cc + 1;
      param_1[3] = param_1[3] + 1;
    }
  }
  if (param_1 + 1 == (undefined4 *)param_1[1]) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((*(int *)((uint)(auStack_90 + 0x80) & 0xffffe000) << 0x1e) >> 0x1f) + 2;
  }
  return iVar1;
}
