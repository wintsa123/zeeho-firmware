// 功能：按测试模式选择参考序列或固定字节，与接收数据逐字节异或，查 256 项置位数表并将误比特数累加到统计区 +0x2c。
// 名称：FUN_0010c100
// 地址：0x10c100
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010c100(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  if (DAT_0010e490 == 0) {
    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_4);
  }
  else {
    iVar2 = *(int *)(DAT_0010e490 + 0xc);
    uVar3 = (uint)*(byte *)(iVar2 + 1);
    if (uVar3 == 0) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010dd7c)[(&DAT_0010d97c)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else if (uVar3 == 3) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010dd7c)[(&DAT_0010d57c)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else {
      bVar1 = (&DAT_0010ded4)[uVar3];
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_0010dd7c)[*(byte *)(param_1 + uVar3) ^ bVar1] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
  }
  return;
}
