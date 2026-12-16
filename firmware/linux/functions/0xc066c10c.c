// 功能：注册 TCP 的 /proc 序列文件：调用 proc_create_data 创建条目并绑定操作表与 seq_file 参数。
// 名称：tcp_proc_register
// 地址：0xc066c10c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_proc_register(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  param_2[3] = 0xc066b56d;
  param_2[5] = 0xc066b675;
  param_2[4] = 0xc066c441;
  iVar1 = proc_create_data(*param_2,0x124,*(undefined4 *)(param_1 + 0x5c),param_2[2],param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
