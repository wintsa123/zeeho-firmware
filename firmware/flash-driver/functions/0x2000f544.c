// 功能：轮询第1组闪存，至少读取一次并按 32 位计数递减。仅在计数耗尽且状态仍为忙时返回超时 4。
// 名称：entry_2000f544
// 地址：0x2000f544
// 组件：FLASH_DRIVER
// 反编译器：Ghidra 12.2，按 Thumb 指令及易失寄存器访问顺序复核

byte entry_2000f544(uint remaining)
{
  byte state;
  do {
    state = entry_2000f4a4();
    remaining--;
  } while (state == 1 && remaining != 0);
  return state == 1 ? 4 : state;
}
