// 功能：注册网络设备 proc 的 pernet 子系统，用于在命名空间创建时初始化 dev/softnet_stat 等文件。
// 名称：dev_proc_init
// 地址：0xc07ee404
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_proc_init(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = register_pernet_subsys(&DAT_c07fc358);
  if ((int)uVar1 == 0) {
    register_pernet_subsys(&DAT_c07fc374,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
    return;
  }
  return;
}
