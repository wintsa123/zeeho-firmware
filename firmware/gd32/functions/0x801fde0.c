// 功能：根据环形队列的读写下标和容量计算已占用元素数，处理写下标回绕。
// 名称：FUN_0801fde0
// 地址：0x801fde0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_0801fde0(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;

  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 4);
  if (bVar2 < bVar1) {
    cVar3 = ((char)*(undefined2 *)(param_1 + 8) + bVar2) - bVar1;
  }
  else if (bVar1 < bVar2) {
    cVar3 = bVar2 - bVar1;
  }
  else {
    cVar3 = '\0';
  }
  return cVar3;
}
