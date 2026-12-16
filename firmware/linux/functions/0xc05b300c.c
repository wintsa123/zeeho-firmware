// 功能：软件 ECC 纠错：比较重新计算的 ECC 与读取的 ECC，定位单比特错误并翻转，返回错误位计数或失败。
// 名称：__nand_correct_data
// 地址：0xc05b300c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __nand_correct_data(int param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;

  bVar1 = param_3[1] ^ param_2[1];
  bVar2 = *param_2 ^ *param_3;
  bVar3 = param_2[2] ^ param_3[2];
  if ((bVar1 == 0 && bVar2 == 0) && bVar3 == 0) {
    uVar4 = 0;
  }
  else {
    if ((((bVar1 ^ bVar1 >> 1) & 0x55) == 0x55) && (((bVar2 ^ bVar2 >> 1) & 0x55) == 0x55)) {
      if (param_4 >> 8 == 1) {
        if (((bVar3 ^ bVar3 >> 1) & 0x54) == 0x54) {
          iVar5 = (uint)(byte)(&DAT_c06f00f0)[bVar1] + (uint)(byte)(&DAT_c06f00f0)[bVar2] * 0x10;
          goto LAB_c05b30cc;
        }
      }
      else if ((param_4 >> 8 == 2) && (((bVar3 ^ bVar3 >> 1) & 0x55) == 0x55)) {
        iVar5 = (uint)(byte)(&DAT_c06f00f0)[bVar1] + (uint)(byte)(&DAT_c06f00f0)[bVar2] * 0x10 +
                (uint)(byte)(&DAT_c06f00f0)[bVar3 & 3] * 0x100;
LAB_c05b30cc:
        *(byte *)(param_1 + iVar5) =
             (byte)(1 << (&DAT_c06f00f0)[bVar3 >> 2]) ^ *(byte *)(param_1 + iVar5);
        return 1;
      }
    }
    uVar4 = 1;
    if ((uint)(byte)(&DAT_c06f01f0)[bVar1] + (uint)(byte)(&DAT_c06f01f0)[bVar2] +
        (uint)(byte)(&DAT_c06f01f0)[bVar3] != 1) {
      printk(&DAT_c076ef68,"__nand_correct_data",(uint)(byte)(&DAT_c06f01f0)[bVar3],
             (uint)(byte)(&DAT_c06f01f0)[bVar2],param_4);
      return 0xffffffb6;
    }
  }
  return uVar4;
}
