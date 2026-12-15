// 功能：启用网络时间戳：递增时间戳使用计数，计数由 0 变 1 时启用静态键并排队工作队列执行时间戳状态同步。
// 名称：net_enable_timestamp
// 地址：0xc06269b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void net_enable_timestamp(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  do {
    iVar3 = _DAT_c084c094;
    if (_DAT_c084c094 < 1) {
      HintPreloadData(0xc084c090);
      do {
        ExclusiveAccess(0xc084c090);
        bVar2 = (bool)hasExclusiveAccess(0xc084c090);
      } while (!bVar2);
      _DAT_c084c090 = _DAT_c084c090 + 1;
      queue_work_on(1,0,&DAT_c082eed8);
      return;
    }
    HintPreloadData(0xc084c094);
    iVar5 = _DAT_c084c094 + 1;
    do {
      iVar4 = _DAT_c084c094;
      ExclusiveAccess(0xc084c094);
      bVar2 = false;
      if (_DAT_c084c094 == iVar3) {
        bVar1 = (bool)hasExclusiveAccess(0xc084c094);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          _DAT_c084c094 = iVar5;
        }
      }
    } while (bVar2);
  } while (iVar3 != iVar4);
  return;
}
