// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80049548
// 地址：0x80049548
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80049596) overlaps instruction at (ram,0x80049592)
    */

void FUN_80049548(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_resc;
  undefined1 local_28 [32];

  iVar2 = FUN_80040df0();
  pcVar1 = DAT_8020022c;
  local_resc = param_4;
  if ((iVar2 == 0) && ((*DAT_8020022c)(), pcVar1 != (code *)0x0)) {
    local_resc = FUN_800482ec(0);
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      local_28[uVar3] = (&param_5)[uVar3];
    }
  }
  FUN_80049300(param_1,param_2,param_3,local_resc);
                    /* WARNING: Treating indirect jump as return */
  return;
}
