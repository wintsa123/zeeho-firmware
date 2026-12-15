// 功能：net 命名空间 sysctl 表头查找辅助：沿当前任务上下文(nsproxy→net_ns 偏移0x334→再偏移0x14)链式取指针并加常量偏移100返回，供 net_ctl_permissions 等回调定位对应 netns 的 sysctl 头。
// 名称：net_ctl_header_lookup
// 地址：0xc06c89bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int net_ctl_header_lookup(void)

{
  undefined1 uStack00000000;

  return *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0x14) +
         100;
}
