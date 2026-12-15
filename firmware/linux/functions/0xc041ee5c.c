// 功能：threads-max 的 sysctl 处理：限定范围 1..0x3fffffff 调 proc_dointvec_minmax，写模式时把新值写回全局 _DAT_c0837b8c。
// 名称：sysctl_max_threads
// 地址：0xc041ee5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sysctl_max_threads(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;

  uStack_3c = *param_1;
  uStack_34 = param_1[2];
  uStack_30 = param_1[3];
  uStack_2c = param_1[4];
  uStack_28 = param_1[5];
  uStack_24 = param_1[6];
  uStack_48 = _DAT_c0837b8c;
  uStack_44 = 1;
  uStack_40 = 0x3fffffff;
  puStack_20 = &uStack_44;
  puStack_38 = &uStack_48;
  puStack_1c = &uStack_40;
  iVar1 = proc_dointvec_minmax(&uStack_3c,param_2,param_3,param_4,param_5);
  if (iVar1 == 0 && param_2 != 0) {
    _DAT_c0837b8c = uStack_48;
    iVar1 = 0;
  }
  return iVar1;
}
