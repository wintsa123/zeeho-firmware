// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005631c、FUN_80049b30、FUN_800563b4，根据条件分支处理。
// 名称：FUN_80056d44
// 地址：0x80056d44
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056d44(void)

{
  int iVar1;
  byte bVar2;

  bVar2 = bRam802051ef;
  if (((bRam802051ef & 1) != 0) &&
     (((bRam802051f3 & 0x40) == 0 || (iVar1 = (*pcRam802006ec)(), iVar1 != 0)))) {
    if (cRam80207077 == '\x01') {
      FUN_8005631c();
    }
    else if (cRam80207077 == '\0') {
      if ((bRam8020709f & 1) == 0) {
        bRam80207074 = (bRam8020709f & 1) + 0x80 | bRam80207074;
        FUN_80049b30(0x800564bd);
      }
      (*pcRam802006f8)();
    }
    else if (cRam80207077 == '\x05') {
      if (((bVar2 & 0x30) == 0x20) || (bVar2 = bRam8020709f & 1, (bRam8020709f & 1) != 0)) {
        FUN_800563b4();
      }
      else {
        (*pcRam802001a8)(1,uRam80201410);
        bRam8020709f = bRam8020709f & 1;
        (*pcRam8020024c)(0x800564bd,0,5,1,bVar2);
      }
    }
  }
  return;
}
