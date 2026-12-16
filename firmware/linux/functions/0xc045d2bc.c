// 功能：判断当前任务的 cpuset 是否正在被重新绑定：将全局 rebind 标记与 current 所属 css 的 cpuset 指针比较。
// 名称：current_cpuset_is_being_rebound
// 地址：0xc045d2bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045d2dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool current_cpuset_is_being_rebound(void)

{
  undefined1 uStack00000000;

  return _DAT_c08422a4 ==
         *(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x418) + 0x28);
}
