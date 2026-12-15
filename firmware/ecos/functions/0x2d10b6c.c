// 功能：按指定字节填充内存，先复制扩展后的 32 位值，再写余下的零到三个字节，返回原地址。
// 名称：FUN_ram_02d10b6c
// 地址：0x2d10b6c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint * FUN_ram_02d10b6c(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;

  if (param_3 != 0) {
    uVar2 = param_3 >> 2;
    param_3 = param_3 & 3;
    puVar1 = param_1;
    if (uVar2 != 0) {
      param_2 = param_2 & 0xff | (param_2 & 0xff) << 8;
      param_2 = param_2 | param_2 << 0x10;
      do {
        uVar2 = uVar2 - 1;
        *puVar1 = param_2;
        puVar1 = puVar1 + 1;
      } while (uVar2 != 0);
      if (param_3 == 0) {
        return param_1;
      }
    }
    do {
      param_3 = param_3 - 1;
      *(char *)puVar1 = (char)param_2;
      puVar1 = (uint *)((int)puVar1 + 1);
    } while (param_3 != 0);
  }
  return param_1;
}
