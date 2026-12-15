// 功能：帧缓冲序列文件 show 回调：按 *param_2 从 registered_fb[] 取 fb_info，存在则 seq_printf 输出 "%d %s\n"（节点号 fb_info->node 与 fix.id 设备名），始终返回 0。
// 名称：fb_seq_show
// 地址：0xc054ac5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_seq_show(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (&DAT_c0800bdc)[*param_2];
  if (iVar1 != 0) {
    seq_printf(param_1,"%d %s\n",*(undefined4 *)(iVar1 + 4),iVar1 + 0xc4,param_4);
  }
  return 0;
}
