// 功能：运行packet socket的BPF过滤器：对skb执行sk_filter并返回保留结果。
// 名称：run_filter
// 地址：0xc06c05ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 run_filter(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0xb0) == 0) {
    return param_3;
  }
  iVar3 = *(int *)(*(int *)(param_2 + 0xb0) + 0xc);
  iVar2 = (uint)*(byte *)(iVar3 + 2) << 0x1d;
  if (iVar2 < 0) {
    __memzero(param_1 + 0x20,0x14,param_3,iVar2,param_4);
  }
  uVar1 = (**(code **)(iVar3 + 0x14))(param_1,iVar3 + 0x18);
  return uVar1;
}
