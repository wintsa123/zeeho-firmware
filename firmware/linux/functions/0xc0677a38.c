// 功能：按本地地址查找 IPv4 设备：先查 in_dev 哈希表比对 ifa_local，命中则返回设备并可按参数递增引用计数，未命中则查本地路由表定位设备。
// 名称：__ip_dev_find
// 地址：0xc0677a38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0677a64) */

int __ip_dev_find(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [36];
  uint uStack_24;

  piVar2 = *(int **)(&DAT_c084d650 + ((*(uint *)(param_1 + 8) ^ param_2) * 0x61c88647 >> 0x18) * 4);
  do {
    if (piVar2 == (int *)0x0) {
LAB_c0677a94:
      mmioset(auStack_48,0,0x30);
      uStack_5c = 0;
      uStack_58 = 0;
      iStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_24 = param_2;
      iVar1 = fib_get_table(param_1,0xff);
      if (((iVar1 == 0) || (iVar1 = fib_table_lookup(iVar1,auStack_48,&uStack_5c,1), iVar1 != 0)) ||
         (uStack_5c._2_1_ != '\x02')) {
        return 0;
      }
      iVar1 = *(int *)(iStack_54 + 0x44);
      if (iVar1 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 & 1;
      }
LAB_c0677a7a:
      if (param_3 != 0) {
        disableIRQinterrupts();
        **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + 1;
      }
      return iVar1;
    }
    if (piVar2[6] == param_2) {
      iVar1 = *(int *)piVar2[3];
      if (iVar1 != 0) goto LAB_c0677a7a;
      goto LAB_c0677a94;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
