// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e324b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e325b8
// 地址：0x2e325b8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e325b8(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  if ((_DAT_ram_9c000204 >> 7 & 1) == 0) {
    local_18 = (_DAT_ram_9c00021c >> 6 & 1) << 1;
    if ((_DAT_ram_9c000204 >> 0xf & 1) == 0) {
      if ((_DAT_ram_9c000204 >> 0xe & 1) == 0) {
        if ((_DAT_ram_9c000204 >> 0xd & 1) == 0) {
          if ((_DAT_ram_9c000204 >> 0xc & 1) != 0) {
            local_18 = local_18 | 0x100;
          }
        }
        else {
          local_18 = local_18 | 0x200;
        }
      }
      else {
        local_18 = local_18 | 0x300;
      }
    }
    else {
      local_18 = local_18 | 0x400;
    }
    local_18 = local_18 | (_DAT_ram_9c000210 >> 8 & 0xf) << 0xc;
  }
  else {
    local_18 = CONCAT22(_DAT_ram_9c000a0c,
                        (ushort)((_DAT_ram_9c000a00 & 1) << 1) | 1 |
                        (ushort)((_DAT_ram_9c000200 >> 6 & 1) << 2));
    local_14 = CONCAT22(_DAT_ram_9c000a08,_DAT_ram_9c000a04);
  }
  if ((param_2 != (uint *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *param_2 = local_18;
    *param_3 = local_14;
  }
  uVar1 = FUN_ram_02e324b8(local_18,local_14);
  *param_1 = uVar1;
  return;
}
