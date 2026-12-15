// 功能：创建 OS 扩展属性 configfs 项：分配项结构并初始化名字与 config_item 类型，kstrdup 属性名、初始化数据/类型及链表，检查非法名称后挂入接口扩展属性组。
// 名称：ext_prop_make
// 地址：0xc05d1830
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * ext_prop_make(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar1 == (int *)0x0) {
    piVar7 = (int *)&DAT_fffffff4;
  }
  else {
    piVar7 = piVar1 + 7;
    iVar3 = *(int *)(param_1 + 0x50);
    piVar1[0x15] = (int)&DAT_c08296f4;
    piVar1[0x17] = (int)&DAT_c0829700;
    piVar1[0x14] = iVar3;
    config_item_init_type_name(piVar7,param_2,piVar1 + 0x14);
    __s = (char *)kstrdup(param_2,0x24000c0);
    piVar1[4] = (int)__s;
    if (__s == (char *)0x0) {
      piVar7 = (int *)&DAT_fffffff4;
      kfree(piVar1);
    }
    else {
      iVar6 = *(int *)(param_1 + -0xc) + 0xe;
      *(int *)(param_1 + -0xc) = iVar6;
      sVar2 = strlen(__s);
      iVar3 = *(int *)(param_1 + -4);
      iVar5 = (sVar2 + 1) * 2;
      piVar1[3] = iVar5;
      if (iVar3 != 0) {
        mutex_lock(iVar3);
        iVar6 = *(int *)(param_1 + -0xc);
        iVar5 = piVar1[3];
      }
      piVar4 = *(int **)(param_1 + -0x10);
      *(int **)(param_1 + -0x10) = piVar1;
      *(int *)(param_1 + -0xc) = iVar6 + iVar5;
      *piVar1 = param_1 + -0x14;
      piVar1[1] = (int)piVar4;
      *piVar4 = (int)piVar1;
      *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
      if (*(int *)(param_1 + -4) != 0) {
        mutex_unlock();
      }
    }
  }
  return piVar7;
}
