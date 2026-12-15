// 功能：syslog 系统调用主实现：按 type 处理读取全部/清除/控制台级别等操作，分配临时缓冲、关中断访问环形缓冲并使用 msg_print_text 格式化后拷贝用户空间。
// 名称：do_syslog
// 地址：0xc043d27c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_syslog(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_3c [24];

  iVar1 = check_syslog_permissions(param_1,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = 0;
  switch(param_1) {
  case 0:
  case 1:
    break;
  case 2:
    uVar7 = param_3 >> 0x1f;
    if (param_2 == 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      uVar9 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
      uVar8 = param_2 + param_3;
      uVar7 = uVar8;
      if (!CARRY4(param_2,param_3)) {
        uVar7 = (uVar8 - uVar9) - 1;
      }
      if (!CARRY4(param_2,param_3) && uVar8 <= uVar9) {
        uVar9 = 0;
      }
      if (uVar9 != 0) {
        return -0xe;
      }
      if (_DAT_c083a0c4 == _DAT_c08397bc && _DAT_c083a0c0 == _DAT_c08397b8) {
        init_wait_entry(auStack_3c,0,uVar7);
        while (iVar1 = prepare_to_wait_event(&DAT_c080a59c,auStack_3c,1),
              _DAT_c083a0c4 == _DAT_c08397bc && _DAT_c083a0c0 == _DAT_c08397b8) {
          if (iVar1 != 0) {
            return iVar1;
          }
          schedule();
        }
        finish_wait(&DAT_c080a59c,auStack_3c);
      }
      iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
      if (iVar1 == 0) {
        return -0xc;
      }
      uStack_44 = (uint)&uStack_48 & 0xffffe000;
      iVar3 = 0;
      do {
        disableIRQinterrupts();
        bVar10 = _DAT_c08397b4 <= _DAT_c083a0c4;
        if (_DAT_c083a0c4 == _DAT_c08397b4) {
          bVar10 = _DAT_c08397b0 <= _DAT_c083a0c0;
        }
        if (!bVar10) {
          _DAT_c083a0c0 = _DAT_c08397b0;
          _DAT_c083a0c4 = _DAT_c08397b4;
          _DAT_c083a0cc = 0;
          _DAT_c083a0c8 = _DAT_c08397c0;
        }
        iVar4 = _DAT_c083a0cc;
        if (_DAT_c08397bc == _DAT_c083a0c4 && _DAT_c08397b8 == _DAT_c083a0c0) {
LAB_c043d586:
          enableIRQinterrupts();
          break;
        }
        iVar2 = DAT_c080a598;
        if (*(short *)(DAT_c080a598 + _DAT_c083a0c8 + 8) != 0) {
          iVar2 = DAT_c080a598 + _DAT_c083a0c8;
        }
        iVar2 = msg_print_text(iVar2,1,iVar1,0x400);
        uVar7 = iVar2 - _DAT_c083a0cc;
        if (param_3 < uVar7) {
          if (iVar3 != 0) goto LAB_c043d586;
          _DAT_c083a0cc = _DAT_c083a0cc + param_3;
          uVar7 = param_3;
        }
        else {
          uVar8 = (uint)*(ushort *)(DAT_c080a598 + _DAT_c083a0c8 + 8);
          _DAT_c083a0c8 = _DAT_c083a0c8 + uVar8;
          if (uVar8 == 0) {
            _DAT_c083a0c8 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          _DAT_c083a0cc = 0;
          bVar10 = 0xfffffffe < _DAT_c083a0c0;
          _DAT_c083a0c0 = _DAT_c083a0c0 + 1;
          _DAT_c083a0c4 = _DAT_c083a0c4 + bVar10;
        }
        enableIRQinterrupts();
        if (uVar7 == 0) break;
        uVar8 = *(uint *)(uStack_44 + 8);
        if (!CARRY4(param_2,uVar7) && param_2 + uVar7 <= uVar8) {
          uVar8 = 0;
        }
        if ((uVar8 != 0) ||
           (uStack_48 = uVar7, iVar4 = arm_copy_to_user(param_2,iVar4 + iVar1), iVar4 != 0)) {
          if (iVar3 == 0) {
            iVar3 = -0xe;
          }
          break;
        }
        param_3 = param_3 - uStack_48;
        iVar3 = iVar3 + uStack_48;
        param_2 = param_2 + uStack_48;
      } while (0 < (int)param_3);
      kfree(iVar1);
      return iVar3;
    }
  default:
switchD_c043d29a_default:
    iVar1 = -0x16;
    break;
  case 3:
    uVar5 = 0;
    goto LAB_c043d2b6;
  case 4:
    uVar5 = 1;
LAB_c043d2b6:
    uVar7 = param_3 >> 0x1f;
    if (param_2 == 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      uVar7 = *(uint *)(((uint)&uStack_48 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        iVar1 = syslog_print_all(param_2,param_3,uVar5);
        return iVar1;
      }
      return -0xe;
    }
    goto switchD_c043d29a_default;
  case 5:
    syslog_print_all(0,0,1);
    break;
  case 6:
    if (DAT_c080a5e4 == -1) {
      DAT_c080a5e4 = DAT_c080a5e8;
    }
    DAT_c080a5e8 = 1;
    break;
  case 7:
    if (DAT_c080a5e4 != -1) {
      DAT_c080a5e8 = DAT_c080a5e4;
      DAT_c080a5e4 = -1;
    }
    break;
  case 8:
    if (param_3 - 1 < 8) {
      DAT_c080a5e8 = 1;
      if (1 < (int)param_3) {
        DAT_c080a5e8 = param_3;
      }
      DAT_c080a5e4 = 0xffffffff;
      return 0;
    }
    goto switchD_c043d29a_default;
  case 9:
    disableIRQinterrupts();
    bVar10 = _DAT_c08397b4 <= _DAT_c083a0c4;
    if (_DAT_c083a0c4 == _DAT_c08397b4) {
      bVar10 = _DAT_c08397b0 <= _DAT_c083a0c0;
    }
    if (!bVar10) {
      _DAT_c083a0c0 = _DAT_c08397b0;
      _DAT_c083a0c4 = _DAT_c08397b4;
      _DAT_c083a0cc = 0;
      _DAT_c083a0c8 = _DAT_c08397c0;
    }
    if (param_4 == 1) {
      iVar1 = _DAT_c08397b8 - _DAT_c083a0c0;
    }
    else {
      bVar10 = _DAT_c08397bc <= _DAT_c083a0c4;
      if (_DAT_c083a0c4 == _DAT_c08397bc) {
        bVar10 = _DAT_c08397b8 <= _DAT_c083a0c0;
      }
      if (bVar10) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        uVar7 = _DAT_c083a0c8;
        uVar8 = _DAT_c083a0c0;
        uVar9 = _DAT_c083a0c4;
        do {
          iVar3 = DAT_c080a598 + uVar7;
          if (*(short *)(DAT_c080a598 + uVar7 + 8) == 0) {
            iVar3 = DAT_c080a598;
          }
          iVar3 = msg_print_text(iVar3,1,0);
          uVar6 = (uint)*(ushort *)(DAT_c080a598 + uVar7 + 8);
          uVar7 = uVar7 + uVar6;
          iVar1 = iVar1 + iVar3;
          if (uVar6 == 0) {
            uVar7 = (uint)*(ushort *)(DAT_c080a598 + 8);
          }
          bVar10 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          uVar9 = uVar9 + bVar10;
          bVar10 = _DAT_c08397bc <= uVar9;
          if (uVar9 == _DAT_c08397bc) {
            bVar10 = _DAT_c08397b8 <= uVar8;
          }
        } while (!bVar10);
      }
      iVar1 = iVar1 - _DAT_c083a0cc;
    }
    enableIRQinterrupts();
    break;
  case 10:
    iVar1 = DAT_c080a594;
  }
  return iVar1;
}
