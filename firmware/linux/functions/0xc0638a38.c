// 功能：BPF 辅助函数 bpf_redirect：根据 flags 选择重定向方向，返回供后续 redirect 使用的标志值（ingress 或 egress）。
// 名称：bpf_redirect
// 地址：0xc0638a38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bpf_redirect(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_3 & 0xfffffffe) == 0 && param_4 == 0) {
    uVar1 = 7;
    DAT_c082f204 = param_1;
    DAT_c082f208 = param_3;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
