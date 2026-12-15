// 功能：按目的地址、设备与源地址等条件从 IPv6 FIB 规则表查找路由，返回目的项并在失败时释放中间引用。
// 名称：rt6_lookup
// 地址：0xc06a3e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt6_lookup(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
              int param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 uStack_60;
  undefined1 auStack_5c [28];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  mmioset(auStack_5c,0,0x44);
  uStack_40 = *param_2;
  uStack_3c = param_2[1];
  uStack_38 = param_2[2];
  uStack_34 = param_2[3];
  bVar2 = param_5 != 0;
  if (param_3 != (undefined4 *)0x0) {
    uStack_30 = *param_3;
    uStack_2c = param_3[1];
    bVar2 = bVar2 | 4;
    uStack_28 = param_3[2];
    uStack_24 = param_3[3];
  }
  uStack_60 = param_4;
  iVar1 = fib6_rule_lookup(param_1,&uStack_60,bVar2,0xc06a3bad);
  if (*(short *)(iVar1 + 0x34) == 0) {
    return iVar1;
  }
  dst_release();
  return 0;
}
