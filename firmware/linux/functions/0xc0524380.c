// 功能：注册 blkdev。
// 名称：register_blkdev
// 地址：0xc0524380
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint register_blkdev(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;

  mutex_lock(&DAT_c081c890);
  if (param_1 == 0) {
    piVar2 = (int *)&DAT_c0847f2c;
    uVar4 = 0xfe;
    do {
      piVar2 = piVar2 + -1;
      if (*piVar2 == 0) {
        param_1 = uVar4;
        goto LAB_c05243aa;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    uVar4 = 0xfffffff0;
    printk("register_blkdev: failed to get major for %s\n",param_2,*piVar2,piVar2,param_4);
  }
  else {
    uVar4 = 0;
LAB_c05243aa:
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      puVar1[1] = param_1;
      strlcpy(puVar1 + 2,param_2,0x10);
      *puVar1 = 0;
      puVar3 = *(undefined4 **)((param_1 % 0xff) * 4 + -0x3f7b84d0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)((param_1 % 0xff) * 4 + -0x3f7b84d0);
LAB_c0524422:
        *puVar3 = puVar1;
      }
      else {
        while (puVar3[1] != param_1) {
          if ((undefined4 *)*puVar3 == (undefined4 *)0x0) goto LAB_c0524422;
          puVar3 = (undefined4 *)*puVar3;
        }
        printk("register_blkdev: cannot get major %d for %s\n",param_1,param_2,puVar3,param_4);
        kfree(puVar1);
        uVar4 = 0xfffffff0;
      }
    }
  }
  mutex_unlock(&DAT_c081c890);
  return uVar4;
}
