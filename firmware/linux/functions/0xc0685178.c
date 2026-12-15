// 功能：TCP Fast Open密钥sysctl：读取时按%08x-...格式输出4段密钥，写入时sscanf解析并tcp_fastopen_reset_cipher更新。
// 名称：proc_tcp_fastopen_key
// 地址：0xc0685178
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_tcp_fastopen_key
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined1 auStack_44 [4];
  char *pcStack_40;
  size_t sStack_3c;

  mmioset(auStack_44,0,0x24);
  sStack_3c = 0x2a;
  pcStack_40 = (char *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (pcStack_40 == (char *)0x0) {
    iVar1 = -0xc;
  }
  else {
    if (_DAT_c084d228 == 0) {
      __memzero(&uStack_54,0x10);
    }
    else {
      uStack_54 = *(uint *)(_DAT_c084d228 + 4);
      uStack_50 = *(uint *)(_DAT_c084d228 + 8);
      uStack_4c = *(uint *)(_DAT_c084d228 + 0xc);
      uStack_48 = *(uint *)(_DAT_c084d228 + 0x10);
    }
    uStack_64 = uStack_54;
    uStack_60 = uStack_50;
    uStack_5c = uStack_4c;
    uStack_58 = uStack_48;
    snprintf(pcStack_40,sStack_3c,"%08x-%08x-%08x-%08x",uStack_54,uStack_50,uStack_4c,uStack_48);
    iVar1 = proc_dostring(auStack_44,param_2,param_3,param_4,param_5);
    if (param_2 != 0 && iVar1 == 0) {
      iVar1 = sscanf(pcStack_40,"%x-%x-%x-%x",&uStack_64,&uStack_60,&uStack_5c,&uStack_58);
      if (iVar1 == 4) {
        iVar1 = 0;
        tcp_fastopen_init_key_once();
        uStack_54 = uStack_64;
        uStack_50 = uStack_60;
        uStack_4c = uStack_5c;
        uStack_48 = uStack_58;
        tcp_fastopen_reset_cipher(&uStack_54,0x10);
      }
      else {
        iVar1 = -0x16;
      }
    }
    kfree(pcStack_40);
  }
  return iVar1;
}
