// 功能：判断能否对块设备声明 holder：若已有 holder 与请求者相同则允许，其他非空 holder 则拒绝；对分区设备还要求整盘的 holder 为空或为特殊占位值 0xc04b3d15
// 名称：bd_may_claim
// 地址：0xc04b3d14
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bd_may_claim(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0x20) != param_3) {
    if (*(int *)(param_1 + 0x20) != 0) {
      return false;
    }
    if (param_1 != param_2) {
      return *(int *)(param_2 + 0x20) == 0 || *(int *)(param_2 + 0x20) == -0x3fb4c2eb;
    }
  }
  return true;
}
