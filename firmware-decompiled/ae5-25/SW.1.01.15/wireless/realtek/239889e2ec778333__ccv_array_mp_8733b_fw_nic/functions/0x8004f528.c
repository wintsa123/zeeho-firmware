// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f4f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004f528
// 地址：0x8004f528
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f528(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;

  bVar1 = *pbRam802015cc;
  *puRam80201b2c = *puRam80201b2c & 0x71ff | 0x8000;
  for (sVar3 = 0; ((*puRam80201824 & 0x100) != 0 && (sVar3 != 2000)); sVar3 = sVar3 + 1) {
    if ((bRam80206bb9 & 8) == 0) {
      bRam80206bb9 = (bRam80206bb9 & 8) - 5 & bRam80206bb9;
      return;
    }
    (*pcRam80200744)(1);
  }
  iVar2 = (*pcRam80200218)(uRam80206bb4,1,5,8);
  if (*(char *)(iVar2 + iRam80201488) == 'T') {
    FUN_8004f4f8(iVar2);
  }
  bRam80206bb9 = bRam80206bb9 & 0xfc | *(byte *)(iVar2 + iRam80201b30) >> 5 & 3;
  (*pcRam80200214)(0x90,bVar1 & 0x6f,0x19);
  if ((bRam80206bb9 & 8) != 0) {
    *puRam80201a1c = 0x20;
    sRam80206bba = sRam80206bba + 1;
    bRam80206bb9 = bRam80206bb9 | 4;
  }
  return;
}
