// 功能：组合 0x9c000204、0x9c000210、0x9c00021c 等字段形成时钟参数，按需返回原始参数并调用 0xf27c84 计算频率。
// 名称：FUN_00f27dec
// 地址：0xf27dec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f27dec(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  if ((int)(_DAT_9c000204 << 0x18) < 0) {
    local_10._0_2_ =
         (ushort)(byte)((byte)((_DAT_9c000a00 & 1) << 1) | 1 |
                       (byte)(((_DAT_9c000200 & 0x7f) >> 6) << 2));
    local_10 = CONCAT22((short)_DAT_9c000a0c,(ushort)local_10);
    local_c = CONCAT22((short)_DAT_9c000a08,(short)_DAT_9c000a04);
  }
  else {
    if ((_DAT_9c000204 & 0x8000) == 0) {
      if ((_DAT_9c000204 & 0x4000) == 0) {
        if ((_DAT_9c000204 & 0x2000) == 0) {
          bVar2 = 0;
          if ((int)(_DAT_9c000204 << 0x13) < 0) {
            bVar2 = 1;
          }
        }
        else {
          bVar2 = 2;
        }
      }
      else {
        bVar2 = 3;
      }
    }
    else {
      bVar2 = 4;
    }
    local_10._0_2_ =
         CONCAT11(bVar2 | (byte)(((_DAT_9c000210 & 0xfff) >> 8) << 4),
                  (char)(((_DAT_9c00021c & 0x7f) >> 6) << 1));
    local_10 = (uint)(ushort)local_10;
  }
  if (param_2 != (uint *)0x0 && param_3 != (undefined4 *)0x0) {
    *param_2 = local_10;
    *param_3 = local_c;
  }
  uVar1 = FUN_00f27c84(local_10,local_c);
  *param_1 = uVar1;
  return;
}
