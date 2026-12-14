// 功能：按共享索引定位 16 字节描述符，核对类型与状态，有效记录通过所存的回调指针分派。
// 名称：entry_0010a13c
// 地址：0x10a13c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010a13c(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  DAT_0010e5c4 = 0x162a80;
  uVar3 = (uint)DAT_00162b80;
  puVar1 = (ushort *)((uVar3 + 0x4061000) * 0x10);
  if ((*puVar1 >> 3 & 6) == 0) {
    (*_DAT_00161994)(uVar3,(*puVar1 & 0x3f) >> 3,0,0);
  }
  if (*(char *)(DAT_0010e5c4 + 0x102) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  if (*(char *)(DAT_0010e5c4 + uVar3 * 0x10 + 0xc) == '\0') {
    (*_DAT_00161990)(0,0,0);
  }
  puVar2 = (undefined4 *)(DAT_0010e5c4 + uVar3 * 0x10);
  if ((code *)puVar2[1] != (code *)0x0) {
    (*(code *)puVar2[1])(*puVar2,puVar2[2],2);
  }
  return;
}
