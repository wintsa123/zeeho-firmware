// 功能：按厂商标记和五项跳表选择模式并初始化，单独处理未知厂商及缺省值 0xff，最后更新 0x40044084 的位 5。
// 名称：entry_00104d04
// 地址：0x104d04
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x104ea0 → 0x10bd98、0x104ea4 → 0x10b080、0x104ea8 → 0x10bf2c
// 字面量 0x104eac → 0x10c39e、0x104eb0 → 0x10c2e4、0x104eb4 → 0x10c2fc
// 字面量 0x104eb8 → 0x10c2f0、0x104ebc → 0x10bd9c、0x104ec0 → 0x10c3b8
// 字面量 0x104ec4 → 0x10c3ad、0x104ec8 → 0x10c2e8、0x104ed0 → 0x40044084
// 字面量 0x104ee0 → 0x40081080、0x104ee4 → 0x10c390
// 五项表 0x10b080 对应索引 0、3 同路，1、4 同路，2 单列。
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00104d04(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;

  uVar3 = *_DAT_00104ea0;
  if (uVar3 < 5) {
    if (uVar3 < 5) {
                    /* WARNING: Switch is manually overridden */
      switch(*(uint *)(_DAT_00104ea4 + uVar3 * 4) & 0xfffffffe) {
      case 0x104d5a:
        *_DAT_00104eb8 = '\x01';
        break;
      case 0x104dc4:
        *_DAT_00104eb8 = '\x02';
        break;
      case 0x104dcc:
        *_DAT_00104eb8 = '\x01';
      }
    }
    else {
LAB_00104dd4:
      (**(code **)(_DAT_00104ed4 + 0x6c))(uVar3,*_DAT_00104eb8,0,0);
    }
    *_DAT_00104ea8 = 0x800;
LAB_00104d68:
    if (*_DAT_00104ebc != 1) goto LAB_00104d72;
    cVar4 = *_DAT_00104eb8;
    if (cVar4 == '\x01') {
LAB_00104e32:
      *_DAT_00104ea0 = 3;
      goto LAB_00104d72;
    }
  }
  else {
    if (uVar3 != 0xff) goto LAB_00104dd4;
    *_DAT_00104ea8 = 0x800;
    *_DAT_00104eac = 0;
    if (*_DAT_00104eb0 != 0) {
      uVar3 = FUN_001005ec(0xf);
      *_DAT_00104eb4 = uVar3 & 0xff;
    }
    uVar3 = *_DAT_00104eb4;
    if (uVar3 == 0x41) {
LAB_00104e1e:
      *_DAT_00104eb8 = '\x01';
      *_DAT_00104ea0 = 2;
LAB_00104e2a:
      if (*_DAT_00104ebc != 1) goto LAB_00104d72;
      goto LAB_00104e32;
    }
    if (0x41 < uVar3) {
      if (uVar3 == 0x61) goto LAB_00104e1e;
      if (uVar3 != 0xff) goto LAB_00104e3a;
      func_0x000841b0("UNDEF VENDOR_INFO\n");
      goto LAB_00104d68;
    }
    if (uVar3 == 1) {
      *_DAT_00104eb8 = '\x02';
      *_DAT_00104ea0 = 1;
    }
    else {
      if (uVar3 == 0x21) {
        *_DAT_00104eb8 = '\x01';
        *_DAT_00104ea0 = 0;
        goto LAB_00104e2a;
      }
LAB_00104e3a:
      func_0x000841b0("UNKNOW VENDOR_INFO:%x\n");
      pcVar2 = _DAT_00104eb8;
      puVar1 = _DAT_00104ea0;
      func_0x00087cf8(*_DAT_00104ea0,*_DAT_00104eb8,0,0);
      *pcVar2 = '\x02';
      *puVar1 = 1;
    }
    if (*_DAT_00104ebc != 1) goto LAB_00104d72;
    cVar4 = *_DAT_00104eb8;
  }
  if (cVar4 == '\x02') {
    *_DAT_00104ea0 = 4;
  }
LAB_00104d72:
  *_DAT_00104eac = 0;
  if (*_DAT_00104ea0 == 2) {
    *_DAT_00104ea8 = 0x400;
    *_DAT_00104ee0 = *_DAT_00104ee0 & 0xf9;
    *_DAT_00104ee4 = 0;
    FUN_0010160c(1);
    *_DAT_00104ec0 = 0;
  }
  else {
    *_DAT_00104ec0 = 1;
    FUN_0010160c(0);
  }
  *_DAT_00104ec4 = 3;
  FUN_00104c88();
  func_0x000841b0("init:%x,%x,%x,%x\n",*_DAT_00104ea0,*_DAT_00104eb8,*_DAT_00104ec8,*_DAT_00104eb0);
  if (param_1 == 0) {
    *_DAT_00104ed0 = *_DAT_00104ed0 & 0xffffffdf;
  }
  else {
    *_DAT_00104ed0 = *_DAT_00104ed0 | 0x20;
  }
  return;
}
