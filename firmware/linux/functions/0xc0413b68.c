// 功能：非对齐 LDRD/STRD 模拟：解析两个目标寄存器号，按 4 字节元素从地址读/写两个 32 位字，返回 2
// 名称：do_alignment_ldrdstrd
// 地址：0xc0413b68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0413d16) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 do_alignment_ldrdstrd(byte *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = (param_2 & 0xffff) >> 0xc;
  if ((param_2 & 0xfe000000) == 0xe8000000) {
    uVar3 = (param_2 & 0xfff) >> 8;
    uVar2 = (param_2 & 0x1fffff) >> 0x14;
  }
  else {
    uVar2 = param_2 >> 0xc & 1;
    if (uVar4 == 0xe) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
      uVar1 = 0;
      goto LAB_c0413c32;
    }
    uVar3 = uVar4 + 1;
    uVar2 = (uint)((param_2 & 0xf0) == 0xd0);
  }
  _DAT_c0836234 = _DAT_c0836234 + 1;
  if ((*(uint *)(param_3 + 0x40) & 0xf) == 0) {
    if (uVar2 != 0) {
      param_2 = (uint)param_1[7] << 0x18 | (uint)param_1[6] << 0x10 | (uint)param_1[4] |
                (uint)param_1[5] << 8;
      *(uint *)(param_3 + uVar4 * 4) =
           (uint)param_1[3] << 0x18 | (uint)param_1[2] << 0x10 | (uint)*param_1 |
           (uint)param_1[1] << 8;
      uVar1 = 2;
      *(uint *)(param_3 + uVar3 * 4) = param_2;
      goto LAB_c0413c32;
    }
    uVar1 = *(undefined4 *)(param_3 + uVar4 * 4);
    *param_1 = (byte)uVar1;
    param_1[1] = (byte)((uint)uVar1 >> 8);
    param_1[2] = (byte)((uint)uVar1 >> 0x10);
    param_1[3] = (byte)((uint)uVar1 >> 0x18);
    uVar1 = *(undefined4 *)(param_3 + uVar3 * 4);
    param_1[4] = (byte)uVar1;
    param_1[5] = (byte)((uint)uVar1 >> 8);
    param_1[6] = (byte)((uint)uVar1 >> 0x10);
    param_1[7] = (byte)((uint)uVar1 >> 0x18);
  }
  else {
    if (uVar2 != 0) {
      *(uint *)(param_3 + uVar4 * 4) =
           (uint)param_1[3] << 0x18 | (uint)param_1[2] << 0x10 | (uint)*param_1 |
           (uint)param_1[1] << 8;
      param_2 = (uint)param_1[7];
      uVar1 = 2;
      *(uint *)(param_3 + uVar3 * 4) =
           param_2 << 0x18 | (uint)param_1[6] << 0x10 | (uint)param_1[4] | (uint)param_1[5] << 8;
LAB_c0413c32:
      return CONCAT44(param_2,uVar1);
    }
    uVar1 = *(undefined4 *)(param_3 + uVar4 * 4);
    *param_1 = (byte)uVar1;
    param_1[1] = (byte)((uint)uVar1 >> 8);
    param_1[2] = (byte)((uint)uVar1 >> 0x10);
    param_1[3] = (byte)((uint)uVar1 >> 0x18);
    uVar1 = *(undefined4 *)(param_3 + uVar3 * 4);
    param_1[4] = (byte)uVar1;
    param_1[5] = (byte)((uint)uVar1 >> 8);
    param_1[6] = (byte)((uint)uVar1 >> 0x10);
    param_1[7] = (byte)((uint)uVar1 >> 0x18);
  }
  return CONCAT44(uVar2,2);
}
