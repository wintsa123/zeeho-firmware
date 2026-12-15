// 功能：检查 cpu_itimer。
// 名称：check_cpu_itimer
// 地址：0xc044749c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_cpu_itimer(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,uint param_5
                     ,uint param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar1 = _DAT_c0840890;
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if (uVar3 != 0 || uVar4 != 0) {
    bVar7 = uVar4 <= param_6;
    if (param_6 == uVar4) {
      bVar7 = uVar3 <= param_5;
    }
    if (bVar7) {
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      if (uVar5 == 0 && uVar6 == 0) {
        *param_2 = uVar5;
        param_2[1] = uVar6;
        uVar3 = 0;
      }
      else {
        uVar2 = uVar3 + uVar5;
        uVar6 = uVar6 + uVar4 + CARRY4(uVar3,uVar5);
        uVar3 = param_2[4] + param_2[5];
        param_2[1] = uVar6;
        param_2[4] = uVar3;
        *param_2 = uVar2;
        if (uVar1 <= uVar3) {
          *param_2 = uVar2 - 10000000;
          param_2[4] = uVar3 - uVar1;
          uVar3 = 0xffffffff;
          param_2[1] = (uVar6 + (9999999 < uVar2)) - 1;
        }
      }
      __group_send_sig_info(param_7,1,param_1,uVar3,param_4);
      uVar3 = *param_2;
      uVar4 = param_2[1];
      if (uVar3 == 0 && uVar4 == 0) {
        return;
      }
    }
    uVar1 = param_3[1];
    bVar7 = uVar1 <= uVar4;
    if (uVar4 == uVar1) {
      bVar7 = *param_3 <= uVar3;
    }
    if (*param_3 == 0 && uVar1 == 0 || !bVar7) {
      *param_3 = uVar3;
      param_3[1] = uVar4;
    }
  }
  return;
}
