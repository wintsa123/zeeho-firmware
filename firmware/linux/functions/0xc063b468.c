// 功能：写入设备别名 ifalias：检查 CAP_NET_ADMIN、去掉末尾换行，在 rtnl 锁保护下调用 dev_set_alias 设置别名并返回写入长度，失败返回错误码。
// 名称：ifalias_store
// 地址：0xc063b468
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ifalias_store(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char in_CY;

  iVar2 = ns_capable(DAT_c082e2f8,0xc);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = param_4;
    if (param_4 != 0) {
      bVar1 = *(byte *)(param_3 + (param_4 - 1));
      in_CY = 9 < bVar1;
      uVar3 = param_4 - 1;
      if (bVar1 != 10) {
        uVar3 = param_4;
      }
    }
    iVar2 = rtnl_trylock();
    if (iVar2 == 0) {
      uVar3 = speed_show_part_0();
      return uVar3;
    }
    uVar3 = dev_set_alias(param_1 + -0x2c8,param_3,uVar3);
    rtnl_unlock();
    uVar3 = uVar3 & (int)uVar3 >> 0x20;
    if (in_CY == '\0') {
      uVar3 = param_4;
    }
  }
  return uVar3;
}
