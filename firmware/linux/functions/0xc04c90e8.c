// 功能：控制台解锁与 printk 刷写：若控制台未被锁定则直接 up 释放 console_sem；否则在关中断保护下循环把 printk 环形缓冲区的待输出文本复制并调用 call_console_drivers 输出，处理 ** N printk messages dropped ** 丢消息提示、按 extended 模式用 msg_print_ext_header/body 组装格式，推进日志序列计数，随后 console_trylock 重试直到缓冲区清空，最后 wake_up_klogd 唤醒 klogd 并返回。
// 名称：c_stop
// 地址：0xc04c90e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043d952) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void c_stop(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__dest;
  uint uVar8;
  size_t __n;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  int iStack_40;
  int iStack_38;

  iVar4 = _DAT_c08397dc;
  if (_DAT_c08397d4 != 0) {
    up(&DAT_c080a5c8);
    return;
  }
  iStack_38 = _DAT_c08397d4;
  do {
    _DAT_c08397dc = 0;
    disableIRQinterrupts();
    if (_DAT_c0839bc0 != 0) {
      if (((int)(uint)DAT_c0839bd8 < DAT_c080a5e8) || (DAT_c0800878 != '\0')) {
        bVar15 = _DAT_c08397bc <= _DAT_c083a0dc;
        if (_DAT_c083a0dc == _DAT_c08397bc) {
          bVar15 = _DAT_c08397b8 <= _DAT_c083a0d8;
        }
        if (bVar15) {
          if (_DAT_c0839bc4 == 0) {
            iVar7 = print_time_part_0(_DAT_c0839bd0,_DAT_c0839bd4,0xc0839cbc);
            uVar10 = 0x400 - iVar7;
          }
          else {
            uVar10 = 0x400;
            iVar7 = 0;
          }
        }
        else {
          if (_DAT_c0839bc4 == 0) goto LAB_c043d6fe;
          iVar7 = 0;
          uVar10 = 0x400;
        }
        __n = _DAT_c0839bc0 - _DAT_c0839bc4;
        if (__n != 0) {
          iVar5 = _DAT_c0839bc0;
          if (uVar10 < __n + 1) {
            __n = uVar10 - 1;
          }
          __dest = (void *)(iVar7 + -0x3f7c6344);
          iVar7 = iVar7 + __n;
          mmiocpy(__dest,(void *)(_DAT_c0839bc4 + -0x3f7c6820),__n);
          _DAT_c0839bc4 = iVar5;
        }
        if ((int)((uint)DAT_c0839be0 << 0x1f) < 0) {
          if (_DAT_c0839bdc << 0x1e < 0) {
            *(undefined1 *)(iVar7 + -0x3f7c6344) = 10;
            iVar7 = iVar7 + 1;
          }
          _DAT_c0839bc0 = 0;
        }
        call_console_drivers_constprop_0(0,0,iVar7);
      }
      else {
        _DAT_c0839bc4 = _DAT_c0839bc0;
        if ((int)((uint)DAT_c0839be0 << 0x1f) < 0) {
          _DAT_c0839bc0 = 0;
        }
      }
    }
LAB_c043d6fe:
    disableIRQinterrupts();
    if (_DAT_c083a0d4 != _DAT_c08397bc || _DAT_c083a0d0 != _DAT_c08397b8) {
      _DAT_c083a0d0 = _DAT_c08397b8;
      _DAT_c083a0d4 = _DAT_c08397bc;
      iStack_38 = 1;
    }
    bVar15 = _DAT_c08397b4 <= _DAT_c083a0dc;
    if (_DAT_c083a0dc == _DAT_c08397b4) {
      bVar15 = _DAT_c08397b0 <= _DAT_c083a0d8;
    }
    if (bVar15) {
      iStack_40 = 0;
    }
    else {
      iStack_40 = sprintf((char *)0xc0839cbc,"** %u printk messages dropped ** ",
                          _DAT_c08397b0 - _DAT_c083a0d8);
      _DAT_c083a0e0 = _DAT_c08397c0;
      _DAT_c083a0d8 = _DAT_c08397b0;
      _DAT_c083a0dc = _DAT_c08397b4;
    }
    uVar3 = _DAT_c08397bc;
    uVar10 = _DAT_c08397b8;
    iVar5 = DAT_c080a5e8;
    iVar7 = DAT_c080a598;
    cVar2 = DAT_c0800878;
    if (_DAT_c08397bc != _DAT_c083a0dc || _DAT_c08397b8 != _DAT_c083a0d8) {
      bVar15 = false;
      uVar12 = _DAT_c083a0e0;
      uVar13 = _DAT_c083a0d8;
      uVar14 = _DAT_c083a0dc;
      do {
        iVar11 = iVar7 + uVar12;
        uVar8 = (uint)*(ushort *)(iVar11 + 8);
        if (uVar8 == 0) {
          bVar1 = *(byte *)(iVar7 + 0xf);
          bVar9 = bVar1 & 0x1f;
          iVar11 = iVar7;
          if ((bVar1 & 1) == 0) goto LAB_c043d786;
LAB_c043d80a:
          uVar12 = (uint)*(ushort *)(iVar7 + 8);
        }
        else {
          bVar1 = *(byte *)(iVar11 + 0xf);
          bVar9 = bVar1 & 0x1f;
          if ((bVar1 & 1) == 0) {
LAB_c043d786:
            if (((int)(uint)(bVar1 >> 5) < iVar5) || (cVar2 != '\0')) goto LAB_c043d790;
            if (uVar8 == 0) goto LAB_c043d80a;
          }
          uVar12 = uVar12 + uVar8;
        }
        bVar16 = 0xfffffffe < uVar13;
        uVar13 = uVar13 + 1;
        bVar15 = true;
        *(byte *)(iVar11 + 0xf) = *(byte *)(iVar11 + 0xf) & 0xe0 | bVar9 & 0x1e;
        uVar14 = uVar14 + bVar16;
        if (uVar14 == uVar3 && uVar13 == uVar10) {
          _DAT_c083a0e0 = uVar12;
          _DAT_c083a0d8 = uVar13;
          _DAT_c083a0dc = uVar14;
          break;
        }
      } while( true );
    }
    _DAT_c08397d8 = 0;
    if (_DAT_c0839cb8 != 0) {
      _DAT_c0839cb8 = 0;
    }
    up(&DAT_c080a5c8);
    if ((_DAT_c083a0dc == _DAT_c08397bc && _DAT_c083a0d8 == _DAT_c08397b8) ||
       (iVar7 = console_trylock(), iVar7 == 0)) {
      if (iStack_38 == 0) {
        return;
      }
      wake_up_klogd();
      return;
    }
  } while( true );
LAB_c043d790:
  if (bVar15) {
    _DAT_c083a0e0 = uVar12;
    _DAT_c083a0d8 = uVar13;
    _DAT_c083a0dc = uVar14;
  }
  iVar5 = msg_print_text(iVar11,0,iStack_40 + -0x3f7c6344,0x400 - iStack_40);
  iVar7 = 0;
  if (_DAT_c0839be8 != 0) {
    iVar6 = msg_print_ext_header_constprop_0(0xc083a554,iVar11,_DAT_c083a0d8,_DAT_c083a0dc);
    iVar7 = msg_print_ext_body(iVar6 + -0x3f7c5aac,0x2000 - iVar6,
                               *(ushort *)(iVar11 + 10) + 0x10 + iVar11,
                               *(undefined2 *)(iVar11 + 0xc),iVar11 + 0x10,
                               (uint)*(ushort *)(iVar11 + 10));
    iVar7 = iVar7 + iVar6;
  }
  uVar10 = (uint)*(ushort *)(DAT_c080a598 + _DAT_c083a0e0 + 8);
  _DAT_c083a0e0 = _DAT_c083a0e0 + uVar10;
  if (uVar10 == 0) {
    _DAT_c083a0e0 = (uint)*(ushort *)(DAT_c080a598 + 8);
  }
  bVar15 = 0xfffffffe < _DAT_c083a0d8;
  _DAT_c083a0d8 = _DAT_c083a0d8 + 1;
  _DAT_c083a0dc = _DAT_c083a0dc + bVar15;
  call_console_drivers_constprop_0(0xc083a554,iVar7,iVar5 + iStack_40);
  if (iVar4 != 0) {
    _cond_resched();
  }
  goto LAB_c043d6fe;
}
