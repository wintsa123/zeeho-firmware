// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004af88、FUN_80043e90，根据条件分支处理。
// 名称：FUN_80043ef0
// 地址：0x80043ef0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043ef0(undefined1 param_1)

{
  char cVar1;
  int iVar2;

  uRam80206da5 = 0;
  if (((bRam802051b7 & 0x7f) != 0) && (iVar2 = (*pcRam80200488)(uRam802051d4), iVar2 == 1)) {
    FUN_8004af88(param_1,uRam80206d9e);
    uRam80206dec = (*pcRam80200590)(param_1,0);
    cVar1 = cRam80206ba6;
    bRam80206d95 = bRam80206d95 | 0x20;
    uRam80206d9f = 0;
    if (((bRam802051b6 & 1) != 0) || ((bRam80206ba8 & 1) != 0)) {
      iVar2 = (*pcRam802003c4)();
      if (iVar2 == 0) {
        return;
      }
      if (cVar1 == '\x02') {
        return;
      }
    }
    FUN_80043e90(param_1);
  }
  return;
}
