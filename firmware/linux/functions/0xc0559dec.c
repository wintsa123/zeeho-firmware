// 功能：键盘输入层 SysRq 过滤器：跟踪 SysRq 键按下/释放与重复事件，映射键码到 SysRq 字符并调用 __handle_sysrq，同时处理同步、重启定时器等工作队列。
// 名称：sysrq_filter
// 地址：0xc0559dec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool sysrq_filter(int *param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iStack_30;

  iVar6 = *param_1;
  if (*(char *)(iVar6 + 0x9e) != '\0') {
    return false;
  }
  if (param_2 == 0) {
    return false;
  }
  if (param_2 != 1) {
    return (bool)*(undefined1 *)(iVar6 + 0x9c);
  }
  cVar1 = *(char *)(iVar6 + 0x9c);
  if (param_3 == 99) {
    if ((param_4 == 1) && (*(int *)(iVar6 + 0x94) != 0)) {
      *(int *)(iVar6 + 0x98) = *(int *)(iVar6 + 0x94);
      *(undefined2 *)(iVar6 + 0x9c) = 0x101;
    }
    else if (cVar1 == '\0') goto LAB_c0559e60;
    disableIRQinterrupts();
    *(uint *)(*(int *)(iVar6 + 0xc) + 0xfc) = *(uint *)(*(int *)(iVar6 + 0xc) + 0xfc) & 0xfffffff7;
    if (*(char *)(iVar6 + 0x9c) != '\0') goto LAB_c0559e30;
LAB_c0559e60:
    iStack_30 = DAT_c081d9c0;
    if (*(int *)(iVar6 + 0x10c) != DAT_c081d9c0) goto LAB_c0559f26;
joined_r0xc0559e76:
    if (param_4 == 0) {
LAB_c0559ef4:
      _clear_bit(param_3,iVar6 + 0x34);
      goto LAB_c0559e86;
    }
  }
  else {
    if ((param_3 != 100) && (param_3 != 0x38)) {
      if (cVar1 == '\0') goto LAB_c0559e60;
      if ((param_4 & 0xfffffffd) != 0) {
        *(undefined1 *)(iVar6 + 0x9d) = 0;
        __handle_sysrq((&DAT_c06eccf0)[param_3]);
        if (*(char *)(iVar6 + 0x9c) != '\0') {
          return true;
        }
        iStack_30 = DAT_c081d9c0;
        if (DAT_c081d9c0 != *(int *)(iVar6 + 0x10c)) goto LAB_c0559f26;
        goto LAB_c0559e80;
      }
LAB_c0559e30:
      if (param_4 != 0) {
        return true;
      }
LAB_c0559e36:
      iVar6 = _test_and_clear_bit(param_3,iVar6 + 0x34);
      return iVar6 == 0;
    }
    if (param_4 == 0) {
      if (cVar1 == '\0') {
        *(undefined4 *)(iVar6 + 0x94) = 0;
      }
      else {
        if (param_3 != *(uint *)(iVar6 + 0x98)) {
          *(undefined4 *)(iVar6 + 0x94) = 0;
          goto LAB_c0559e36;
        }
        *(undefined1 *)(iVar6 + 0x9c) = 0;
        *(undefined4 *)(iVar6 + 0x94) = 0;
      }
      iStack_30 = DAT_c081d9c0;
      if (*(int *)(iVar6 + 0x10c) != DAT_c081d9c0) goto LAB_c0559f26;
      goto LAB_c0559ef4;
    }
    if (param_4 != 2) {
      *(uint *)(iVar6 + 0x94) = param_3;
      *(undefined1 *)(iVar6 + 0x9d) = 0;
    }
    if (cVar1 != '\0') {
      return true;
    }
    iStack_30 = DAT_c081d9c0;
    if (*(int *)(iVar6 + 0x10c) != DAT_c081d9c0) {
LAB_c0559f26:
      uVar7 = _DAT_c08482e8;
      uVar3 = 0;
      DAT_c081d9c0 = iStack_30;
      *(undefined4 *)(iVar6 + 0x108) = 0;
      uVar4 = 0;
      if (uVar7 != 0) {
        puVar2 = (ushort *)&DAT_c08482ec;
        do {
          uVar7 = (uint)*puVar2;
          uVar3 = uVar3 + 1;
          iVar5 = (int)uVar7 >> 5;
          if (0x2fe < (uVar7 - 1 & 0xffff)) break;
          *(uint *)(iVar6 + 0xa4 + iVar5 * 4) =
               *(uint *)(iVar6 + 0xa4 + iVar5 * 4) | 1 << (uVar7 & 0x1f);
          *(int *)(iVar6 + 0x104) = *(int *)(iVar6 + 0x104) + 1;
          if ((*(uint *)(iVar6 + 0x34 + iVar5 * 4) >> (uVar7 & 0x1f) & 1) != 0) {
            *(int *)(iVar6 + 0x108) = *(int *)(iVar6 + 0x108) + 1;
          }
          puVar2 = puVar2 + 1;
        } while (uVar3 < _DAT_c08482e8);
        uVar4 = 0;
        if (*(int *)(iVar6 + 0x108) != 0) {
          uVar4 = 1;
        }
      }
      *(undefined1 *)(iVar6 + 0x9f) = uVar4;
      *(int *)(iVar6 + 0x10c) = iStack_30;
      goto joined_r0xc0559e76;
    }
  }
LAB_c0559e80:
  _set_bit(param_3,iVar6 + 0x34);
LAB_c0559e86:
  if (cVar1 != '\0') {
    queue_work_on(1,0,iVar6 + 0x24);
  }
  uVar7 = param_3 & ~((int)param_3 >> 0x20);
  if ((int)param_3 < 0) {
    uVar7 = param_3 + 0x1f;
  }
  if ((int)((*(uint *)(iVar6 + 0xa4 + ((int)uVar7 >> 5) * 4) >> (param_3 & 0x1f)) << 0x1f) < 0) {
    if (param_4 == 0) {
      del_timer(iVar6 + 0x110);
      iVar5 = *(int *)(iVar6 + 0x108) + -1;
      *(int *)(iVar6 + 0x108) = iVar5;
      if (iVar5 != 0) {
        return false;
      }
      *(undefined1 *)(iVar6 + 0x9f) = 0;
    }
    else {
      if (((param_4 != 1) ||
          (iVar5 = *(int *)(iVar6 + 0x108) + 1, *(int *)(iVar6 + 0x108) = iVar5,
          iVar5 != *(int *)(iVar6 + 0x104))) || (*(char *)(iVar6 + 0x9f) != '\0')) {
        return false;
      }
      if (*(char *)(iVar6 + 0xa0) != '\0') {
        __handle_sysrq(0x62,0);
      }
      if (_DAT_c0848314 == 0) {
        *(undefined1 *)(iVar6 + 0xa0) = 1;
        sys_sync();
        kernel_restart(0);
      }
      else {
        iVar5 = __msecs_to_jiffies(_DAT_c0848314);
        mod_timer(iVar6 + 0x110,iVar5 + -30000);
      }
    }
  }
  else {
    if (param_4 == 0) {
      return false;
    }
    if (*(int *)(iVar6 + 0x108) == 0) {
      return false;
    }
    *(undefined1 *)(iVar6 + 0x9f) = 1;
    del_timer(iVar6 + 0x110);
  }
  return false;
}
