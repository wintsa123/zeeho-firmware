// 功能：通过厂商标记与五项跳表确定模式，区分缺省值和未知标记。设置控制位并记录初始化结果。
// 名称：entry_00105b10
// 地址：0x105b10
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x105ca8 → 0x10df08、0x105cac → 0x10d0a0、0x105cb0 → 0x10e09c
// 字面量 0x105cb4 → 0x10e56a、0x105cb8 → 0x10e45c、0x105cbc → 0x10e478
// 字面量 0x105cc0 → 0x10e46c、0x105cc4 → 0x10df0c、0x105cc8 → 0x10e518
// 字面量 0x105ccc → 0x10e594、0x105cd8 → 0x10e589、0x105cdc → 0x10e460
// 字面量 0x105ce0 → 0x10e474、0x105ce8 → 0x40044084
// 五项表 0x10d0a0 对应索引 0、3 同路，1、4 同路，2 单列。
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105b10(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;

  uVar3 = *_DAT_00105ca8;
  if (uVar3 < 5) {
    if (uVar3 < 5) {
                    /* WARNING: Switch is manually overridden */
      switch(*(uint *)(_DAT_00105cac + uVar3 * 4) & 0xfffffffe) {
      case 0x105b6c:
        *_DAT_00105cc0 = '\x01';
        break;
      case 0x105ba4:
        *_DAT_00105cc0 = '\x02';
        break;
      case 0x105bac:
        *_DAT_00105cc0 = '\x01';
      }
    }
    else {
LAB_00105bb4:
      (**(code **)(_DAT_00105cd0 + 0x6c))(uVar3,*_DAT_00105cc0,0,0);
    }
    *_DAT_00105cb0 = 0x400;
    *_DAT_00105cb4 = 0;
LAB_00105b80:
    if (*_DAT_00105cc4 == 1) {
      cVar4 = *_DAT_00105cc0;
      if (cVar4 == '\x01') {
LAB_00105c0e:
        *_DAT_00105ca8 = 3;
      }
      else {
LAB_00105c8e:
        if (cVar4 != '\x02') goto LAB_00105b8a;
LAB_00105c94:
        *_DAT_00105ca8 = 4;
      }
    }
    else {
LAB_00105b8a:
      if (*_DAT_00105ca8 == 2) goto LAB_00105b92;
    }
LAB_00105c14:
    *_DAT_00105ccc = 1;
    FUN_00101744(0);
  }
  else {
    if (uVar3 != 0xff) goto LAB_00105bb4;
    *_DAT_00105cb0 = 0x400;
    *_DAT_00105cb4 = 0;
    if (*_DAT_00105cb8 != 0) {
      uVar3 = FUN_001006b8(0xf);
      *_DAT_00105cbc = uVar3 & 0xff;
    }
    uVar3 = *_DAT_00105cbc;
    if (uVar3 != 0x41) {
      if (0x41 < uVar3) {
        if (uVar3 == 0x61) goto LAB_00105bfa;
        if (uVar3 != 0xff) goto LAB_00105c5a;
        func_0x000841f0("UNDEF VENDOR_INFO\n");
        goto LAB_00105b80;
      }
      if (uVar3 == 1) {
        *_DAT_00105cc0 = '\x02';
        *_DAT_00105ca8 = 1;
        if (*_DAT_00105cc4 != 1) goto LAB_00105c14;
        goto LAB_00105c94;
      }
      if (uVar3 == 0x21) {
        *_DAT_00105cc0 = '\x01';
        *_DAT_00105ca8 = 0;
        if (*_DAT_00105cc4 != 1) goto LAB_00105c14;
        goto LAB_00105c0e;
      }
LAB_00105c5a:
      func_0x000841f0("UNKNOW VENDOR_INFO:%x\n");
      pcVar2 = _DAT_00105cc0;
      puVar1 = _DAT_00105ca8;
      func_0x00087d38(*_DAT_00105ca8,*_DAT_00105cc0,0,0);
      *pcVar2 = '\x02';
      *puVar1 = 1;
      if (*_DAT_00105cc4 == 1) {
        cVar4 = *_DAT_00105cc0;
        goto LAB_00105c8e;
      }
      goto LAB_00105c14;
    }
LAB_00105bfa:
    *_DAT_00105cc0 = '\x01';
    *_DAT_00105ca8 = 2;
    if (*_DAT_00105cc4 == 1) goto LAB_00105c0e;
LAB_00105b92:
    *_DAT_00105cc8 = 0;
    FUN_00101744(1);
    *_DAT_00105ccc = 0;
  }
  *_DAT_00105cd8 = 3;
  FUN_00105a94();
  func_0x000841f0("init:%x,%x,%x,%x,%x\n",*_DAT_00105ca8,*_DAT_00105cc0,*_DAT_00105cdc,*_DAT_00105cb8,
                  *_DAT_00105ce0);
  if (param_1 == 0) {
    *_DAT_00105ce8 = *_DAT_00105ce8 & 0xffffffdf;
  }
  else {
    *_DAT_00105ce8 = *_DAT_00105ce8 | 0x20;
  }
  return;
}
