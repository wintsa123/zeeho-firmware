// 功能：在指定设备关联的FIB表中查询地址类型，区分本地/广播/单播等，供接口相关逻辑使用。
// 名称：inet_dev_addr_type
// 地址：0xc067d148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 inet_dev_addr_type(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_54 [2];
  undefined1 uStack_52;
  int iStack_4c;
  undefined1 auStack_40 [36];
  uint uStack_1c;

  mmioset(auStack_40,0,0x30);
  if (param_3 == 0xffffffff || (param_3 & 0xff) == 0) {
    uStack_52 = 3;
  }
  else if ((param_3 & 0xf0) == 0xe0) {
    uStack_52 = 5;
  }
  else {
    uStack_1c = param_3;
    iVar1 = fib_get_table(param_1,0xff);
    if (iVar1 == 0) {
      uStack_52 = 3;
    }
    else {
      iVar1 = fib_table_lookup(iVar1,auStack_40,auStack_54,1);
      if ((iVar1 != 0) || ((param_2 != 0 && (param_2 != *(int *)(iStack_4c + 0x44))))) {
        uStack_52 = 1;
      }
    }
  }
  return uStack_52;
}
