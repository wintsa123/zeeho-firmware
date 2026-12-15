// 功能：处理 bpf_xdp_event_output：校验 flags 高位与 XDP 帧数据长度，再携带 BPF_FUNC 标识 0xc0636be1 调用 bpf_event_output 输出 XDP 数据。
// 名称：bpf_xdp_event_output
// 地址：0xc0638fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
bpf_xdp_event_output
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          uint param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((param_6 & 0xfff00000) != 0) {
    return 0xffffffea;
  }
  if ((uint)(param_1[1] - *param_1) < (param_6 & 0xfffff)) {
    uVar1 = 0xfffffff2;
  }
  else {
    uVar1 = bpf_event_output(param_3,0xc0636be1,param_5,param_6,param_7);
  }
  return uVar1;
}
