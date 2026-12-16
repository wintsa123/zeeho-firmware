// 功能：实现 request_module：格式化模块名，分配 argv 参数，构造 /sbin/modprobe 用户态辅助请求并同步执行加载，记录错误并释放缓冲。
// 名称：__request_module
// 地址：0xc0429f80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __request_module(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char acStack_64 [60];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (((param_1 != 0) && (iVar4 = current_is_async(), iVar4 != 0)) && (DAT_c08346da == '\0')) {
    DAT_c08346da = '\x01';
    warn_slowpath_null("kernel/kmod.c",0x8c);
  }
  uVar2 = vsnprintf(acStack_64,0x3c,param_2,&uStack_8);
  if (uVar2 < 0x3c) {
    HintPreloadData(0xc083837c);
    uVar2 = _DAT_c0837b8c / 2;
    if (0x31 < (int)uVar2) {
      uVar2 = 0x32;
    }
    do {
      ExclusiveAccess(0xc083837c);
      uVar7 = _DAT_c083837c + 1;
      bVar1 = (bool)hasExclusiveAccess(0xc083837c);
    } while (!bVar1);
    _DAT_c083837c = uVar7;
    if (uVar7 <= uVar2) {
      if (param_1 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (puVar3 == (undefined4 *)0x0) {
        uVar6 = 0xfffffff4;
      }
      else {
        iVar4 = kstrdup(acStack_64,0x24000c0);
        if (iVar4 != 0) {
          puVar3[3] = iVar4;
          *puVar3 = "/sbin/modprobe";
          puVar3[1] = &DAT_c074dce0;
          puVar3[2] = &DAT_c074dce4;
          puVar3[4] = 0;
          iVar5 = call_usermodehelper_setup
                            ("/sbin/modprobe",puVar3,&DAT_c0808a14,0x24000c0,0,0xc0429ccd,0);
          if (iVar5 != 0) {
            uVar6 = call_usermodehelper_exec(iVar5,uVar2 | 4);
            goto LAB_c042a07e;
          }
          kfree(iVar4);
        }
        kfree(puVar3);
        uVar6 = 0xfffffff4;
      }
LAB_c042a07e:
      HintPreloadData(0xc083837c);
      do {
        ExclusiveAccess(0xc083837c);
        bVar1 = (bool)hasExclusiveAccess(0xc083837c);
      } while (!bVar1);
      _DAT_c083837c = _DAT_c083837c - 1;
      return uVar6;
    }
    if (_DAT_c0838380 < 5) {
      printk(&DAT_c074dcb4,acStack_64);
      _DAT_c0838380 = _DAT_c0838380 + 1;
    }
    HintPreloadData(0xc083837c);
    do {
      ExclusiveAccess(0xc083837c);
      bVar1 = (bool)hasExclusiveAccess(0xc083837c);
    } while (!bVar1);
    uVar6 = 0xfffffff4;
    _DAT_c083837c = _DAT_c083837c - 1;
  }
  else {
    uVar6 = 0xffffffdc;
  }
  return uVar6;
}
