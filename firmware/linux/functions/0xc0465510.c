// 功能：设置每个 zone 的 lowmem_reserve 比例：遍历在线 pgdat，将 lowmem_reserve_ratio 写入 zone 的数组字段，随后调用 calculate_totalreserve_pages。
// 名称：setup_per_zone_lowmem_reserve
// 地址：0xc0465510
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_per_zone_lowmem_reserve(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = first_online_pgdat();
  if (iVar2 != 0) {
    do {
      iVar1 = DAT_c08187a0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x2f4) = 0;
      if (iVar1 < 1) {
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar2 + 0x308);
        DAT_c08187a0 = 1;
      }
      else {
        uVar3 = __udivsi3();
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
      }
      iVar2 = next_online_pgdat(iVar2);
    } while (iVar2 != 0);
  }
  calculate_totalreserve_pages();
  return;
}
