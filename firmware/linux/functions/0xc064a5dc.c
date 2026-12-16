// 功能：解除网络命名空间中指定协议族的 logger 绑定：pf<13 时持锁把 net->nf_loggers[pf] 清零。
// 名称：nf_log_unbind_pf
// 地址：0xc064a5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_unbind_pf(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (param_2 < 0xd) {
    mutex_lock(&DAT_c082fadc);
    *(undefined4 *)(param_1 + (param_2 + 0x11a) * 4) = 0;
    mutex_unlock(&DAT_c082fadc,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
