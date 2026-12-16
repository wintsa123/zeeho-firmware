// 功能：打开 /proc/net/ip_tables_names：用 seq_open_net 以 xt_table_seq_ops 打开 seq 文件，并把 PDE_DATA 中的协议族号存入 seq 私有区首字节。
// 名称：xt_table_open
// 地址：0xc064df30
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_table_open(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = seq_open_net(param_1,param_2,&PTR_xt_table_seq_start_1_c06f95e0,1);
  if (iVar2 == 0) {
    puVar3 = *(undefined1 **)(*(int *)(param_2 + 0x78) + 0x48);
    uVar1 = PDE_DATA(param_1);
    *puVar3 = uVar1;
    return 0;
  }
  return iVar2;
}
