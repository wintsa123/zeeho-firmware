// 功能：为 inotify mark 构造并投递事件：按是否带文件名分别用 kmem_cache_alloc 或 __kmalloc（长度+0x1d 含内联名称）分配事件并填充 wd、cookie、名称；调用 fsnotify_add_event（合并回调 0xc04b96f1），失败则 fsnotify_destroy_event；若 mark 掩码为负（最高位置位）则投递后 fsnotify_destroy_mark 销毁 mark
// 名称：inotify_handle_event
// 地址：0xc04b9730
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
inotify_handle_event
          (undefined4 param_1,undefined4 param_2,uint *param_3,int param_4,undefined4 param_5,
          int param_6,int param_7,char *param_8,undefined4 param_9)

{
  code *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  if (param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b9806);
    (*pcVar1)();
  }
  uVar5 = *param_3;
  if (((uint)(param_7 == 1) & uVar5 >> 0x1a) != 0) {
    uVar6 = *(uint *)(param_6 + 4);
    uVar5 = *(uint *)(uVar6 + 0xc);
    if ((uVar5 == 0) && (uVar5 = *(uint *)(uVar6 + 0x10), uVar6 != uVar5)) {
      return 0;
    }
  }
  if (param_8 == (char *)0x0) {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0,uVar5,0xc0842494,0);
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    fsnotify_init_event(iVar3,param_2,param_5);
    *(uint *)(iVar3 + 0x10) = param_3[0xb];
    *(undefined4 *)(iVar3 + 0x14) = param_9;
    *(undefined4 *)(iVar3 + 0x18) = 0;
  }
  else {
    sVar2 = strlen(param_8);
    iVar3 = __kmalloc(sVar2 + 0x1d,0x24000c0);
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    fsnotify_init_event(iVar3,param_2,param_5);
    *(uint *)(iVar3 + 0x10) = param_3[0xb];
    *(undefined4 *)(iVar3 + 0x14) = param_9;
    *(size_t *)(iVar3 + 0x18) = sVar2;
    if (sVar2 != 0) {
      strcpy((char *)(iVar3 + 0x1c),param_8);
    }
  }
  iVar4 = fsnotify_add_event(param_1,iVar3,0xc04b96f1);
  if (iVar4 == 0) {
    uVar5 = *param_3;
  }
  else {
    fsnotify_destroy_event(param_1,iVar3);
    uVar5 = *param_3;
  }
  if ((int)uVar5 < 0) {
    fsnotify_destroy_mark(param_3,param_1);
  }
  return 0;
}
