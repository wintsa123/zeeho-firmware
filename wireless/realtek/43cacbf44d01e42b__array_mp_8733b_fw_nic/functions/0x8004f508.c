// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f4d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004f508
// 地址：0x8004f508
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f508(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;

  bVar1 = *pbRam802015c4;
  *puRam80201b24 = *puRam80201b24 & 0x71ff | 0x8000;
  for (sVar3 = 0; ((*puRam8020181c & 0x100) != 0 && (sVar3 != 2000)); sVar3 = sVar3 + 1) {
    if ((bRam80206ba1 & 8) == 0) {
      bRam80206ba1 = (bRam80206ba1 & 8) - 5 & bRam80206ba1;
      return;
    }
    (*pcRam80200744)(1);
  }
  iVar2 = (*pcRam80200218)(uRam80206b9c,1,5,8);
  if (*(char *)(iVar2 + iRam80201480) == 'T') {
    FUN_8004f4d8(iVar2);
  }
  bRam80206ba1 = bRam80206ba1 & 0xfc | *(byte *)(iVar2 + iRam80201b28) >> 5 & 3;
  (*pcRam80200214)(0x90,bVar1 & 0x6f,0x19);
  if ((bRam80206ba1 & 8) != 0) {
    *puRam80201a14 = 0x20;
    sRam80206ba2 = sRam80206ba2 + 1;
    bRam80206ba1 = bRam80206ba1 | 4;
  }
  return;
}
