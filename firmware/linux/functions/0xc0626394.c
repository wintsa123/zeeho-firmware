// 功能：分配并初始化 net_device：按私有数据与名称长度分配内存，初始化每 CPU 统计、发送/接收队列、单播组播列表、DQL、NAPI 锁与引用计数，复制设备名并设置队列数量，任一初始化失败按逆序释放已分配资源。
// 名称：alloc_netdev_mqs
// 地址：0xc0626394
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * alloc_netdev_mqs(int param_1,char *param_2,char param_3,code *param_4,int param_5,int param_6
                       )

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  char *__dest;
  uint uVar7;
  int iVar8;

  sVar2 = strlen(param_2);
  if (0xf < sVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06265d6);
    (*pcVar1)();
  }
  if (param_5 == 0) {
    printk(&DAT_c0784244);
  }
  else {
    if (param_6 != 0) {
      if (param_1 == 0) {
        param_1 = 0x49f;
        iVar3 = kmem_cache_alloc(_DAT_c08424c0,0x24086c0);
      }
      else {
        param_1 = param_1 + 0x49f;
        iVar3 = __kmalloc(param_1,0x24086c0);
      }
      if ((iVar3 == 0) && (iVar3 = vzalloc(param_1), iVar3 == 0)) {
        return (char *)0x0;
      }
      __dest = (char *)(iVar3 + 0x1fU & 0xffffffe0);
      *(short *)(__dest + 0x14a) = (short)__dest - (short)iVar3;
      iVar3 = __alloc_percpu(4);
      *(int *)(__dest + 0x29c) = iVar3;
      if (iVar3 != 0) {
        iVar3 = dev_addr_init(__dest);
        if (iVar3 == 0) {
          dev_mc_init(__dest);
          dev_uc_init(__dest);
          *(char **)(__dest + 0x3c) = __dest + 0x3c;
          *(char **)(__dest + 0x40) = __dest + 0x3c;
          *(char **)(__dest + 0x44) = __dest + 0x44;
          *(char **)(__dest + 0x48) = __dest + 0x44;
          *(char **)(__dest + 0x4c) = __dest + 0x4c;
          *(char **)(__dest + 0x50) = __dest + 0x4c;
          *(char **)(__dest + 0x2a8) = __dest + 0x2a8;
          *(char **)(__dest + 0x2ac) = __dest + 0x2a8;
          *(char **)(__dest + 100) = __dest + 100;
          *(char **)(__dest + 0x68) = __dest + 100;
          *(char **)(__dest + 0x6c) = __dest + 0x6c;
          *(char **)(__dest + 0x70) = __dest + 0x6c;
          *(char **)(__dest + 0x74) = __dest + 0x74;
          *(char **)(__dest + 0x78) = __dest + 0x74;
          *(char **)(__dest + 0x7c) = __dest + 0x7c;
          *(char **)(__dest + 0x80) = __dest + 0x7c;
          *(char **)(__dest + 0x54) = __dest + 0x54;
          *(char **)(__dest + 0x58) = __dest + 0x54;
          __dest[0x418] = '\0';
          __dest[0x419] = '\0';
          __dest[0x41a] = '\x01';
          __dest[0x41b] = '\0';
          __dest[0x41c] = -1;
          __dest[0x41d] = -1;
          *(char **)(__dest + 0x5c) = __dest + 0x5c;
          *(char **)(__dest + 0x60) = __dest + 0x5c;
          pcVar5 = __dest + 0x238;
          do {
            pcVar4 = pcVar5 + 4;
            pcVar5[0] = '\0';
            pcVar5[1] = '\0';
            pcVar5[2] = '\0';
            pcVar5[3] = '\0';
            pcVar5 = pcVar4;
          } while (__dest + 0x278 != pcVar4);
          __dest[0x144] = ' ';
          __dest[0x145] = '\0';
          __dest[0x146] = '\x02';
          __dest[0x147] = '\0';
          (*param_4)(__dest);
          if (*(int *)(__dest + 0x278) == 0) {
            __dest[0x278] = '\x01';
            __dest[0x279] = '\0';
            __dest[0x27a] = '\0';
            __dest[0x27b] = '\0';
            *(uint *)(__dest + 0x144) = *(uint *)(__dest + 0x144) | 0x200000;
          }
          *(int *)(__dest + 0x22c) = param_5;
          *(int *)(__dest + 0x230) = param_5;
          if ((param_5 - 1U < 0xffff) &&
             ((iVar3 = __kmalloc(param_5 * 0x78,0x24086c0), iVar3 != 0 ||
              (iVar3 = vzalloc(param_5 * 0x78), iVar3 != 0)))) {
            *(int *)(__dest + 0x228) = iVar3;
            if (*(int *)(__dest + 0x22c) != 0) {
              uVar7 = 0;
              while( true ) {
                iVar6 = uVar7 * 0x78;
                uVar7 = uVar7 + 1;
                iVar8 = iVar3 + iVar6;
                *(undefined4 *)(iVar8 + 0x38) = 0xffffffff;
                *(char **)(iVar3 + iVar6) = __dest;
                dql_init(iVar8 + 0x44,100);
                if (*(uint *)(__dest + 0x22c) <= uVar7) break;
                iVar3 = *(int *)(__dest + 0x228);
              }
            }
            iVar6 = param_6 * 0x28;
            *(int *)(__dest + 0x1e0) = param_6;
            *(int *)(__dest + 0x1e4) = param_6;
            iVar3 = __kmalloc(iVar6,0x24086c0);
            if ((iVar3 != 0) || (iVar3 = vzalloc(iVar6), iVar3 != 0)) {
              iVar6 = iVar3 + iVar6;
              *(int *)(__dest + 0x1dc) = iVar3;
              do {
                *(char **)(iVar3 + 0x24) = __dest;
                iVar3 = iVar3 + 0x28;
              } while (iVar6 != iVar3);
              strcpy(__dest,param_2);
              __dest[0x186] = param_3;
              __dest[0xc4] = '\0';
              __dest[0xc5] = '\0';
              __dest[0xc6] = '\0';
              __dest[199] = '\0';
              if (*(int *)(__dest + 0x134) == 0) {
                *(undefined **)(__dest + 0x134) = &DAT_c06f7ed8;
              }
              __dest[0x1fc] = '\0';
              __dest[0x1fd] = '\0';
              __dest[0x1fe] = '\0';
              __dest[0x1ff] = '\0';
              return __dest;
            }
          }
          free_netdev(__dest);
          return (char *)0x0;
        }
        free_percpu(*(undefined4 *)(__dest + 0x29c));
      }
      kvfree((int)__dest - (uint)*(ushort *)(__dest + 0x14a));
      return (char *)0x0;
    }
    printk(&DAT_c0784280);
  }
  return (char *)0x0;
}
