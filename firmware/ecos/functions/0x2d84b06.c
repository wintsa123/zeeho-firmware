// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02d84b06
// 地址：0x2d84b06
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d84b06(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x1c) + 0xd);
  if ((bVar1 & 2) == 0) {
    cVar2 = *(char *)(param_2 + 1);
    if (cVar2 == '\x01') {
      bVar1 = bVar1 >> 2;
    }
    else if (cVar2 == '\x02') {
      bVar1 = bVar1 >> 3;
    }
    else {
      if (cVar2 != '\x03') {
        return 1;
      }
      bVar1 = bVar1 >> 4;
    }
    if ((bVar1 & 1) == 0) {
      return 1;
    }
  }
  return 0xffffffff;
}
