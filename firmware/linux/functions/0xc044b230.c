// 功能：根据 NTP 频率与偏移参数重新计算每秒 tick 长度等因子，将结果写入 timekeeper/NTP 的频率与 tick 修正字段。
// 名称：ntp_update_frequency
// 地址：0xc044b230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ntp_update_frequency(void)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar5 = _DAT_c0840c48 + _DAT_c0840c50;
  uVar3 = _DAT_c0840c54 + _DAT_c0840c4c + (uint)CARRY4(_DAT_c0840c48,_DAT_c0840c50) +
          DAT_c0816758 * 100000;
  uVar4 = (uint)((ulonglong)uVar5 * 0x70a3d70a >> 0x20);
  bVar7 = 0x8f5c28f5 < (uint)((ulonglong)uVar5 * 0x70a3d70a);
  uVar1 = (ulonglong)uVar5 * 0xa3d70a3d +
          (ulonglong)
          CONCAT14(0x5c28f5c2 < uVar4 || CARRY4(uVar4 + 0xa3d70a3d,(uint)bVar7),
                   uVar4 + 0xa3d70a3d + (uint)bVar7);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar6 = (uint)((ulonglong)uVar3 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
  _DAT_c0840c58 =
       (uint)((ulonglong)uVar3 * 0xa3d70a3d + (ulonglong)CONCAT14(CARRY4(uVar6,uVar4),uVar6 + uVar4)
             >> 0x26);
  uVar4 = (uint)((ulonglong)uVar5 * 0x70a3d70a >> 0x20);
  bVar7 = 0x8f5c28f5 < (uint)((ulonglong)uVar5 * 0x70a3d70a);
  uVar1 = (ulonglong)uVar5 * 0xa3d70a3d +
          (ulonglong)
          CONCAT14(0x5c28f5c2 < uVar4 || CARRY4(uVar4 + 0xa3d70a3d,(uint)bVar7),
                   uVar4 + 0xa3d70a3d + (uint)bVar7);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar5 = (uint)((ulonglong)uVar3 * 0x70a3d70a + (uVar1 & 0xffffffff) >> 0x20);
  uVar1 = (ulonglong)uVar3 * 0xa3d70a3d + (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4) >>
          6;
  bVar7 = _DAT_c0840c60 < _DAT_c0840c68;
  iVar2 = _DAT_c0840c60 - _DAT_c0840c68;
  _DAT_c0840c64 = _DAT_c0840c64 - _DAT_c0840c6c;
  _DAT_c0840c68 = uVar1;
  _DAT_c0840c60 = uVar1 + CONCAT44(_DAT_c0840c64 - (uint)bVar7,iVar2);
  return;
}
