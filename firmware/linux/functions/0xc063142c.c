// 功能：设置单次探测：把邻居从可达/陈旧状态调整为探测状态，清过期定时，按 parms 的重传/延迟参数启动 neigh_add_timer，已在 dead 状态则跳过。
// 名称：__neigh_set_probe_once
// 地址：0xc063142c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __neigh_set_probe_once(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x4b) != '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffff8ad0;
  if ((int)((uint)*(byte *)(param_1 + 0x49) << 0x1a) < 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x49) = 1;
    *(int *)(param_1 + 0x44) =
         *(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x30);
    neigh_add_timer(param_1,*(int *)(iVar1 + 0x40) + -30000);
    return;
  }
  return;
}
