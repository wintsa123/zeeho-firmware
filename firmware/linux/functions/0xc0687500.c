// 功能：比较两个bitstring（地址/掩码前缀）：memcmp按bitlen比较用于diag过滤匹配。
// 名称：bitstring_match
// 地址：0xc0687500
// 组件：Linux
// 反编译器：Ghidra 12.2

bool bitstring_match(void *param_1,void *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (int)param_3 >> 5;
  if ((iVar2 != 0) && (iVar1 = memcmp(param_1,param_2,iVar2 << 2), iVar1 != 0)) {
    return false;
  }
  if ((param_3 & 0x1f) == 0) {
    return true;
  }
  uVar3 = -1 << (0x20 - (param_3 & 0x1f) & 0xff);
  return ((*(uint *)((int)param_1 + iVar2 * 4) ^ *(uint *)((int)param_2 + iVar2 * 4)) &
         (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18)
         ) == 0;
}
