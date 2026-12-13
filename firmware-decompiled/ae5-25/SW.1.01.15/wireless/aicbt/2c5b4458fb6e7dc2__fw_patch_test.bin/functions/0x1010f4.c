// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_001010f4
// 地址：0x1010f4
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001010f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  if (DAT_0010274c == 0) {
    (*_DAT_00161990)(0,0,0,_DAT_00161990,param_4);
  }
  else {
    iVar2 = *(int *)(DAT_0010274c + 0xc);
    uVar3 = (uint)*(byte *)(iVar2 + 1);
    if (uVar3 == 0) {
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_00102644)[(&DAT_00102244)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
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
               (uint)(byte)(&DAT_00102644)[(&DAT_00101e44)[uVar3] ^ *(byte *)(param_1 + uVar3)] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
    else {
      bVar1 = (&DAT_00102744)[uVar3];
      if (*(ushort *)(iVar2 + 4) != 0) {
        uVar3 = 0;
        do {
          *(uint *)(iVar2 + 0x2c) =
               (uint)(byte)(&DAT_00102644)[*(byte *)(param_1 + uVar3) ^ bVar1] +
               *(int *)(iVar2 + 0x2c);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar2 + 4));
      }
    }
  }
  return;
}
