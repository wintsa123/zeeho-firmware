// 功能：功能未能确认；可见将 0x800305ed 写入 *_DAT_8003e2b0 的操作。
// 名称：FUN_801005ec
// 地址：0x801005ec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801005ec(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  puVar1 = _DAT_8003e2b0;
  *_DAT_8003e2b0 = 0x800305ed;
  pcVar2 = DAT_802073c0;
  *puVar1 = 0x800305ee;
  (*pcVar2)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
