// 功能：对给定长度的字节数组从末字节向前做加一运算，按大端序处理连续进位，直到某字节未溢出或到达数组起点。
// 名称：crypto_inc
// 地址：0xc0505e7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_inc(int param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;

  puVar4 = (uint *)(param_1 + param_2);
  if (param_2 < 4) {
    if (param_2 != 0) {
      puVar3 = (uint *)((int)puVar4 - param_2);
      while( true ) {
        puVar4 = (uint *)((int)puVar4 + -1);
        cVar1 = *(char *)puVar4;
        *(char *)puVar4 = cVar1 + '\x01';
        if ((char)(cVar1 + '\x01') != '\0') break;
        if (puVar4 == puVar3) {
          return;
        }
      }
    }
    return;
  }
  do {
    puVar4 = puVar4 + -1;
    uVar6 = *puVar4;
    param_2 = param_2 - 4;
    uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18) + 1;
    *puVar4 = uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
    if (uVar6 != 0) {
      return;
    }
  } while (3 < param_2);
  pcVar5 = (char *)(param_1 + param_2);
  if (param_2 != 0) {
    pcVar2 = pcVar5 + -param_2;
    do {
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
      *pcVar5 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') {
        return;
      }
    } while (pcVar5 != pcVar2);
  }
  return;
}
