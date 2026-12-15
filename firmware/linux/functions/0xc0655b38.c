// 功能：初始化 IP cork（发送暂存）结构：保存路由 dst、分片 MTU、getfrag 回调、标志与首部长度等，供后续 append 数据与组包使用。
// 名称：ip_setup_cork
// 地址：0xc0655b38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_setup_cork(int param_1,uint *param_2,int param_3,uint *param_4)

{
  void *__dest;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_3 + 0x10);
  if (iVar3 != 0) {
    __dest = (void *)param_2[2];
    if (__dest == (void *)0x0) {
      if (*(int *)(param_1 + 0xe8) << 0x1f < 0) {
        __dest = (void *)__kmalloc(0x38);
      }
      else {
        __dest = (void *)kmem_cache_alloc(_DAT_c08424ac);
      }
      param_2[2] = (uint)__dest;
      if (__dest == (void *)0x0) {
        return 0xffffff97;
      }
    }
    mmiocpy(__dest,(void *)(iVar3 + 8),*(byte *)(iVar3 + 0x10) + 0x10);
    *param_2 = *param_2 | 1;
    param_2[1] = *(uint *)(param_3 + 8);
  }
  uVar4 = *param_4;
  if (uVar4 == 0) {
    uVar2 = 0xfffffff2;
  }
  else {
    if (*(byte *)(param_1 + 0x1e3) < 3) {
      uVar1 = (**(code **)(*(int *)(uVar4 + 0x10) + 0x14))(uVar4);
    }
    else {
      uVar1 = *(uint *)(*(int *)(uVar4 + 0xc) + 0x150);
    }
    param_2[3] = uVar1;
    if (uVar1 < 0x44) {
      uVar2 = 0xffffff9b;
    }
    else {
      param_2[5] = uVar4;
      uVar2 = 0;
      *param_4 = 0;
      param_2[4] = 0;
      *(undefined1 *)((int)param_2 + 0x19) = *(undefined1 *)(param_3 + 0x15);
      *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)(param_3 + 0x16);
      *(undefined1 *)(param_2 + 7) = *(undefined1 *)(param_3 + 0x18);
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)(param_3 + 0x14);
    }
  }
  return uVar2;
}
