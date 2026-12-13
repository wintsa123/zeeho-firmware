// 功能：功能未能确认；可见对 trap 的调用。
// 名称：FUN_8004dad8
// 地址：0x8004dad8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004dad8(uint *param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_lo;
  uint local_20;
  uint local_1c;

  uVar4 = param_1[1];
  uVar1 = *param_1;
  local_1c = 0;
  if (param_2 <= uVar4) {
    if (param_2 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar4 / param_2;
    }
    uVar4 = uVar4 - in_lo * param_2;
    local_1c = in_lo;
  }
  local_20 = 0;
  uVar2 = 0;
  uVar3 = 0;
  uVar6 = 1;
  while (((0 < (int)uVar2 || ((uVar2 == 0 && (param_2 != 0)))) &&
         ((uVar2 < uVar4 || ((uVar4 == uVar2 && (param_2 < uVar1))))))) {
    uVar2 = (uint)(param_2 << 1 < param_2) + uVar2 * 2;
    uVar3 = (uint)(uVar6 << 1 < uVar6) + uVar3 * 2;
    uVar6 = uVar6 << 1;
    param_2 = param_2 << 1;
  }
  while( true ) {
    uVar5 = uVar1;
    if ((uVar2 <= uVar4) && ((uVar2 != uVar4 || (param_2 <= uVar1)))) {
      uVar5 = uVar1 - param_2;
      uVar4 = (uVar4 - uVar2) - (uint)(uVar1 < uVar5);
      local_1c = (uint)(local_20 + uVar6 < local_20) + local_1c + uVar3;
      local_20 = local_20 + uVar6;
    }
    uVar6 = uVar3 << 0x1f | uVar6 >> 1;
    uVar3 = uVar3 >> 1;
    if (uVar3 == 0 && uVar6 == 0) break;
    param_2 = param_2 >> 1 | uVar2 << 0x1f;
    uVar2 = uVar2 >> 1;
    uVar1 = uVar5;
  }
  if (param_3 == '\x01') {
    *param_1 = local_20;
    param_1[1] = local_1c;
  }
  return;
}
