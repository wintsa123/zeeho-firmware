// 功能：查找匹配的 RAWv6 socket：按协议、本地/远端地址、设备与组播条件遍历 raw 哈希链表。
// 名称：__raw_v6_lookup.constprop.0
// 地址：0xc06af798
// 组件：Linux
// 反编译器：Ghidra 12.2

int __raw_v6_lookup_constprop_0(int param_1,uint param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_3;
  if (param_1 != 0) {
    do {
      if (*(ushort *)(param_1 + 0xe) == param_2) {
        if (((((*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x28) == 0) &&
              *(int *)(param_1 + 0x2c) == 0) && *(int *)(param_1 + 0x30) == 0) ||
            ((*(int *)(param_1 + 0x2c) == param_4[2] &&
             (*param_4 == *(int *)(param_1 + 0x24) && *(int *)(param_1 + 0x28) == param_4[1])) &&
             *(int *)(param_1 + 0x30) == param_4[3])) &&
           (*(int *)(param_1 + 0x14) == 0 || *(int *)(param_1 + 0x14) == param_5)) {
          if (((((*(int *)(param_1 + 0x34) == 0 && *(int *)(param_1 + 0x38) == 0) &&
                *(int *)(param_1 + 0x3c) == 0) && *(int *)(param_1 + 0x40) == 0) ||
              ((*(int *)(param_1 + 0x3c) == param_3[2] &&
               (*param_3 == *(int *)(param_1 + 0x34) && *(int *)(param_1 + 0x38) == param_3[1])) &&
               *(int *)(param_1 + 0x40) == param_3[3])) ||
             (((char)iVar1 == -1 && (iVar2 = inet6_mc_check(param_1,param_3,param_4), iVar2 != 0))))
          {
            return param_1;
          }
        }
      }
    } while ((*(int *)(param_1 + 0x54) != 0) &&
            (param_1 = *(int *)(param_1 + 0x54) + -0x54, param_1 != 0));
  }
  return 0;
}
