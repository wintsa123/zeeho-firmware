// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80100c60
// 地址：0x80100c60
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80101272) overlaps instruction at (ram,0x8010126e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80100c60(void)

{
  int iVar1;
  undefined *puVar2;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e2b0 = 0x80030c61;
  iVar1 = FUN_80038ce4();
  if (*(int *)(iVar1 + 0x1dc) != 0) {
    FUN_80038fd8(0);
    FUN_80038dd8();
    FUN_80039b0c();
    FUN_80039afc();
    FUN_80038dec();
    (*DAT_80207270)();
    func_0x80039aec();
    iVar1 = FUN_80039adc();
    if (((*(uint *)(iVar1 + -0x1738) & DAT_802001dc) != 0) && ((_DAT_8003e3e4 & DAT_802001dc) == 0))
    {
      puVar2 = (undefined *)FUN_80038f60(0);
      goto code_r0x80100d4a;
    }
  }
  puVar2 = &DAT_80200000;
code_r0x80100d4a:
  if (*(int *)(puVar2 + 0x1e0) != 0) {
    FUN_800391d4(0);
    FUN_800391d4(1);
    FUN_800391d4(2);
    FUN_800391d4(3);
    FUN_800391d4(4);
    FUN_80038f64(0);
    FUN_800390a4(0);
    FUN_80039150(0);
    FUN_80039044(0);
  }
  iVar1 = FUN_80039ab0();
  if (*(int *)(iVar1 + 0x1e4) != 0) {
    FUN_80039c8c(0);
    FUN_80039b50(0x10);
    FUN_80039b50(0x20);
    FUN_80039b50(0x30);
    FUN_80039b50(0x40);
    FUN_80039b50(0x50);
    FUN_80039b50(0x60);
    FUN_80039b50(0x70);
    FUN_80039c8c(1);
    FUN_80039c8c(2);
    FUN_80039c8c(3);
  }
  iVar1 = FUN_80039c8c(4);
  if (*(int *)(iVar1 + 0x1e8) != 0) {
    FUN_80039a50(0);
    FUN_80039a2c(0x10);
    FUN_80039a2c(0x20);
    FUN_80039a2c(0x30);
    FUN_80039a2c(0x40);
    FUN_80039a2c(0x50);
    FUN_80039a2c(0x60);
    FUN_80039a2c(0x70);
    FUN_80039a50(1);
    FUN_80039a50(2);
    FUN_80039a50(3);
    FUN_80039a50(4);
    FUN_80031db0(0);
    FUN_80031db0(1);
    FUN_80031db0(2);
    FUN_80031db0(3);
  }
  iVar1 = FUN_80031db0(4);
  if (*(int *)(iVar1 + 0x1ec) != 0) {
    FUN_80038f64(1);
    FUN_800390a4(1);
    FUN_80039150(1);
    FUN_80039044(1);
    FUN_80038f64(2);
    FUN_800390a4(2);
    FUN_80039150(2);
    FUN_80039044(2);
    FUN_80038f64(3);
    FUN_800390a4(3);
    FUN_80039150(3);
    FUN_80039044(3);
    FUN_80038f64(4);
    FUN_800390a4(4);
    FUN_80039150(4);
    FUN_80039044(4);
    FUN_80038fd8(1);
    FUN_80038fd8(2);
    FUN_80038fd8(3);
  }
  FUN_80038fd8(4);
  **(undefined4 **)(extraout_v1 + -0x1d50) = 0x80030c62;
                    /* WARNING: Could not recover jumptable at 0x80101288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
