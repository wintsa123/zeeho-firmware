// 功能：打开块转换块设备：取设备引用，持锁检查死亡标记，获取驱动模块与 MTD 设备引用并调用驱动 open 回调，失败时回滚引用。
// 名称：blktrans_open
// 地址：0xc05ac7f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int blktrans_open(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar2 = (int *)blktrans_dev_get(*(undefined4 *)(param_1 + 0x48));
  if (piVar2 == (int *)0x0) {
    return -0x200;
  }
  mutex_lock(&DAT_c0822c98);
  mutex_lock(piVar2 + 4);
  iVar4 = piVar2[0xb];
  if (iVar4 == 0) {
    piVar5 = piVar2 + 0xc;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + 1;
    if ((iVar4 + 1 < 2) && (DAT_c08347fe == '\0')) {
      DAT_c08347fe = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
    __module_get(*(undefined4 *)(*piVar2 + 0x4c));
    iVar4 = piVar2[3];
    if (iVar4 != 0) {
      if (*(code **)(*piVar2 + 0x2c) == (code *)0x0) {
LAB_c05ac858:
        iVar3 = __get_mtd_device(iVar4);
        if (iVar3 == 0) {
          iVar4 = piVar2[0xb];
          piVar2[0x16] = param_2;
          goto LAB_c05ac866;
        }
        iVar4 = *piVar2;
        if (*(code **)(iVar4 + 0x30) != (code *)0x0) {
          (**(code **)(iVar4 + 0x30))(piVar2);
          goto LAB_c05ac894;
        }
      }
      else {
        iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
        if (iVar3 == 0) {
          iVar4 = piVar2[3];
          goto LAB_c05ac858;
        }
LAB_c05ac894:
        iVar4 = *piVar2;
      }
      module_put(*(undefined4 *)(iVar4 + 0x4c));
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        blktrans_dev_release(piVar5);
      }
      goto LAB_c05ac86e;
    }
    iVar4 = piVar2[0xb];
  }
LAB_c05ac866:
  iVar3 = 0;
  piVar2[0xb] = iVar4 + 1;
LAB_c05ac86e:
  mutex_unlock(piVar2 + 4);
  mutex_unlock(&DAT_c0822c98);
  blktrans_dev_put(piVar2);
  return iVar3;
}
