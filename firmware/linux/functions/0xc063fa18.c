// 功能：按设备与句柄查找 qdisc：先在设备根 qdisc 中匹配 handle，未命中再在 ingress qdisc 中查找，返回匹配 qdisc 或 NULL。
// 名称：qdisc_lookup
// 地址：0xc063fa18
// 组件：Linux
// 反编译器：Ghidra 12.2

int qdisc_lookup(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  if (param_2 == 0) {
    return 0;
  }
  uVar2 = qdisc_match_from_root(*(undefined4 *)(param_1 + 0x234));
  if ((int)uVar2 != 0) {
    return (int)uVar2;
  }
  if (*(int *)(param_1 + 0x1f8) == 0) {
    return 0;
  }
  iVar1 = qdisc_match_from_root
                    (*(undefined4 *)(*(int *)(param_1 + 0x1f8) + 8),(int)((ulonglong)uVar2 >> 0x20),
                     extraout_r2,param_4);
  return iVar1;
}
