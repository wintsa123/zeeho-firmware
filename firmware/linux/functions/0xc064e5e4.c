// 功能：xt NFLOG 目标：从配置取 group/snaplen/qthreshold/flags 组装 nfulnl 日志参数，调用 nfulnl_log_packet 把报文交给 nfnetlink_log 记录，返回 XT_CONTINUE。
// 名称：nflog_tg
// 地址：0xc064e5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nflog_tg(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  ushort uStack_1c;

  puVar1 = *(undefined4 **)(param_2 + 4);
  auStack_28[0] = 1;
  uStack_24 = *puVar1;
  uStack_20 = *(undefined2 *)(puVar1 + 1);
  uStack_1e = *(undefined2 *)((int)puVar1 + 6);
  uStack_1c = (ushort)((*(ushort *)(puVar1 + 2) & 1) != 0);
  nfulnl_log_packet(*(undefined4 *)(param_2 + 8),*(undefined1 *)(param_2 + 0x20),
                    *(undefined4 *)(param_2 + 0x1c),param_1,*(undefined4 *)(param_2 + 0xc),
                    *(undefined4 *)(param_2 + 0x10),auStack_28,puVar1 + 3);
  return 0xffffffff;
}
