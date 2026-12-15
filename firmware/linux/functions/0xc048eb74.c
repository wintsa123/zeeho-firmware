// 功能：尝试无阻塞锁定 zspage 的全部页：逐页 trylock，遇到已锁或异常则解锁已获得页并返回 0，全部成功返回 1
// 名称：trylock_zspage
// 地址：0xc048eb74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 trylock_zspage(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 0xc);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      return 1;
    }
    puVar2 = puVar3;
    if ((int)(puVar3[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar3[5] - 1);
    }
    disableIRQinterrupts();
    uVar1 = *puVar2;
    *puVar2 = uVar1 | 1;
    if ((int)(uVar1 << 0x1f) < 0) break;
    if ((int)(*puVar3 << 0x17) < 0) {
      return 1;
    }
    puVar3 = (uint *)puVar3[2];
  }
  for (puVar2 = *(uint **)(param_1 + 0xc); puVar3 != puVar2; puVar2 = (uint *)puVar2[2]) {
    while (unlock_page(puVar2), (int)(*puVar2 << 0x17) < 0) {
      puVar2 = (uint *)0x0;
    }
  }
  return 0;
}
