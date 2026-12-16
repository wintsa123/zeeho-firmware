// 功能：在已持锁的前提下计算 cgroup 相对命名空间根目录的路径：先用 cset_cgroup_from_root 取得 cgroup，再用 kernfs_path_from_node 生成路径字符串。
// 名称：cgroup_path_ns_locked
// 地址：0xc045808c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_path_ns_locked(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = cset_cgroup_from_root(*(undefined4 *)(param_4 + 0x18),*(undefined4 *)(param_1 + 0xa8));
  kernfs_path_from_node
            (*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(iVar1 + 0x78),param_2,param_3);
  return;
}
