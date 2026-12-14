// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005633c、FUN_80049b30、FUN_800563d4，根据条件分支处理。
// 名称：FUN_80056d64
// 地址：0x80056d64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056d64(void)

{
  int iVar1;
  byte bVar2;

  bVar2 = bRam80205207;
  if (((bRam80205207 & 1) != 0) &&
     (((bRam8020520b & 0x40) == 0 || (iVar1 = (*pcRam802006ec)(), iVar1 != 0)))) {
    if (cRam8020708f == '\x01') {
      FUN_8005633c();
    }
    else if (cRam8020708f == '\0') {
      if ((bRam802070b7 & 1) == 0) {
        bRam8020708c = (bRam802070b7 & 1) + 0x80 | bRam8020708c;
        FUN_80049b30(0x800564dd);
      }
      (*pcRam802006f8)();
    }
    else if (cRam8020708f == '\x05') {
      if (((bVar2 & 0x30) == 0x20) || (bVar2 = bRam802070b7 & 1, (bRam802070b7 & 1) != 0)) {
        FUN_800563d4();
      }
      else {
        (*pcRam802001a8)(1,uRam80201418);
        bRam802070b7 = bRam802070b7 & 1;
        (*pcRam8020024c)(0x800564dd,0,5,1,bVar2);
      }
    }
  }
  return;
}
