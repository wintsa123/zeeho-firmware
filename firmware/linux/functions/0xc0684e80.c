// 功能：处理ip_local_port_range sysctl：读写本地端口范围，读取时校验low≤high并set_local_port_range，失败打印警告。
// 名称：ipv4_local_port_range
// 地址：0xc0684e80
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_local_port_range
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint *puVar2;
  undefined4 auStack_58 [3];
  uint uStack_4c;
  uint auStack_48 [2];
  uint *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;

  puVar2 = *(uint **)(param_1 + 4);
  puStack_40 = &uStack_4c;
  uStack_38 = (uint)*(ushort *)(param_1 + 0xc);
  auStack_48[1] = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_24 = &DAT_c08315f4;
  uStack_3c = 8;
  puStack_28 = &DAT_c08315ec;
  inet_get_local_port_range(puVar2 + -0x85,puStack_40,auStack_48);
  auStack_58[0] = param_5;
  iVar1 = proc_dointvec_minmax(auStack_48 + 1,param_2,param_3,param_4);
  if (param_2 != 0 && iVar1 == 0) {
    if ((int)auStack_48[0] < (int)uStack_4c) {
      iVar1 = -0x16;
    }
    else {
      *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
      puVar2[-1] = puVar2[-1] + 1;
      if ((((auStack_48[0] ^ uStack_4c) & 1) == 0) && ((char)puVar2[2] == '\0')) {
        *(undefined1 *)(puVar2 + 2) = 1;
        iVar1 = ___ratelimit(&DAT_c08315fc,"set_local_port_range");
        if (iVar1 != 0) {
          printk(&DAT_c0787ee0);
        }
      }
      *puVar2 = uStack_4c;
      puVar2[1] = auStack_48[0];
      puVar2[-1] = puVar2[-1] + 1;
      __local_bh_enable_ip(0xc0684f18,0x200);
      iVar1 = 0;
    }
  }
  return iVar1;
}
