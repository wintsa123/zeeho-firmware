// 功能：查询块是否为坏块：按芯片号与块号计算 BBT 索引，读取坏块位，处理擦除/保留标志。
// 名称：nand_isbad_bbt
// 地址：0xc05b2bac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool nand_isbad_bbt(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x2a4);
  uVar3 = param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff);
  if (-1 < (int)(uVar2 - 0x20)) {
    uVar3 = uVar3 | param_4 >> (uVar2 - 0x20 & 0xff);
  }
  uVar2 = (int)(uint)*(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar3 >> 2)) >> ((uVar3 & 3) << 1)
          & 3;
  if (uVar2 == 0) {
    bVar1 = false;
  }
  else if (uVar2 == 2) {
    bVar1 = param_5 == 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
