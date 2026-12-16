// 功能：计算磁盘事件轮询间隔：把 ev->poll_msecs 通过 __msecs_to_jiffies 转换并处理默认值。
// 名称：disk_events_poll_jiffies
// 地址：0xc0524590
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void disk_events_poll_jiffies(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x224) + 0x24);
  if (-1 < iVar1) {
    __msecs_to_jiffies(iVar1);
    return;
  }
  if ((*(uint *)(param_1 + 0x30) & ~*(uint *)(param_1 + 0x34)) == 0) {
    return;
  }
  __msecs_to_jiffies(_DAT_c0847f30);
  return;
}
