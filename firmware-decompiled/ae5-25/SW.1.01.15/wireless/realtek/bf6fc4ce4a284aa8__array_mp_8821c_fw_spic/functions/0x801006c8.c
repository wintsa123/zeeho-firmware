// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801006c8
// 地址：0x801006c8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80100898) overlaps instruction at (ram,0x80100894)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801006c8(void)

{
  int iVar1;
  int extraout_v1;

  *_DAT_800371f8 = 0x800306c9;
  iVar1 = func_0x80034884();
  if (*(int *)(iVar1 + 0x20c) != 0) {
    func_0x80034958();
    func_0x8003495c();
    func_0x80034960();
    func_0x80034964();
    func_0x80034968();
    func_0x8003496c();
    func_0x80034970();
    func_0x80034a40();
    func_0x800349cc();
    func_0x80034974();
    func_0x80034978();
  }
  iVar1 = func_0x8003497c();
  if (*(int *)(iVar1 + 0x210) != 0) {
    func_0x8003498c();
  }
  iVar1 = func_0x800349bc();
  if (*(int *)(iVar1 + 0x214) != 0) {
    func_0x80034980(1);
    func_0x80034984(1);
    func_0x80034980(2);
    func_0x80034984(2);
    func_0x80034980(3);
    func_0x80034984(3);
    func_0x80034980(4);
    func_0x80034984(4);
    **(undefined4 **)(extraout_v1 + 0x71f8) = 0x800306ca;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
