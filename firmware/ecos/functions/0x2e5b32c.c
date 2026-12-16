// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c2b6、FUN_ram_02e559f6、FUN_ram_02d16bb0、FUN_ram_02e6869e、FUN_ram_02e5d334，使用字符串 "trape"，并访问全局量 DAT_ram_02e8d700，根据条件分支处理。
// 名称：FUN_ram_02e5b32c
// 地址：0x2e5b32c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5b32c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;

  iVar1 = FUN_ram_02e6c2b6(param_1,"trape",5);
  if (iVar1 != 0) {
    FUN_ram_02e559f6(param_1);
    return;
  }
  iVar1 = param_1 + 6;
  uVar2 = FUN_ram_02e6c2b6(iVar1,"cmd",3);
  if (uVar2 == 0) {
    local_20 = uVar2;
    local_1c = uVar2;
    uVar3 = FUN_ram_02d16bb0(param_1 + 0xd,&local_20);
    FUN_ram_02d16bb0(uVar3,&local_1c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("trape:port0:0x%08x, port1:0x%08x\n",local_20,local_1c);
    uVar4 = local_20 >> 0x18;
    uVar2 = local_20 & 0xffff;
    uVar8 = local_1c;
    uVar7 = local_20._2_1_;
LAB_ram_02e5b8a8:
    FUN_ram_02e5d334(uVar4,uVar7,uVar2,uVar8);
    return;
  }
  uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9e9c,2);
  if (uVar2 == 0) {
    local_1c = uVar2;
    FUN_ram_02d16bb0(param_1 + 8,&local_1c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("rw:address:0x%x\n",local_1c);
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9ec8,2);
    if (uVar2 != 0) {
      uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9ee0,2);
      if (uVar2 == 0) {
        local_1c = uVar2;
        FUN_ram_02d16bb0(param_1 + 8,&local_1c);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("re:register:0x%x\n",local_1c);
        uVar3 = 2;
      }
      else {
        uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9f0c,2);
        if (uVar2 != 0) {
          uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9f24,2);
          if (uVar2 == 0) {
            local_20 = uVar2;
            local_1c = uVar2;
            uVar3 = FUN_ram_02d16bb0(param_1 + 8,&local_20);
            FUN_ram_02d16bb0(uVar3,&local_1c);
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("ww:address:0x%x, value:0x%x\n",local_20,local_1c);
            uVar3 = 0;
          }
          else {
            uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9f48,2);
            if (uVar2 != 0) {
              uVar2 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9f6c,2);
              if (uVar2 == 0) {
                local_20 = uVar2;
                local_1c = uVar2;
                uVar3 = FUN_ram_02d16bb0(param_1 + 8,&local_20);
                FUN_ram_02d16bb0(uVar3,&local_1c);
                if (0x7fff < (int)local_1c) {
                  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02eb96b4,"trape_monCmd");
                  FUN_ram_02e6869e("e:len:%d >= 32k\n",local_1c);
                  local_1c = 0x7fff;
                }
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("dw:address:0x%x, len:0x%x\n",local_20,local_1c);
                uVar3 = 0;
                uVar2 = local_20;
                uVar8 = local_1c;
              }
              else {
                iVar6 = FUN_ram_02e6c2b6(iVar1,"info",4);
                if (iVar6 != 0) {
                  iVar1 = FUN_ram_02e6c2b6(iVar1,"coredump",8);
                  if (iVar1 == 0) {
                    iVar1 = FUN_ram_02e6c2b6(param_1 + 0xf,"unlock",6);
                    if (iVar1 == 0) {
                      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                      FUN_ram_02e6869e("coredump:unlock\n");
                      uVar4 = 3;
                      uVar7 = 1;
                      uVar2 = 2;
                      uVar8 = 0;
                    }
                    else {
                      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                      FUN_ram_02e6869e("coredump:issue\n");
                      uVar4 = 3;
                      uVar7 = 2;
                      uVar2 = 0;
                      uVar8 = 0;
                    }
                    goto LAB_ram_02e5b8a8;
                  }
                  FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                  pcVar5 = "unknow dsp trape command!\n";
LAB_ram_02e5b8ca:
                  FUN_ram_02e6869e(pcVar5);
                  return;
                }
                param_1 = param_1 + 0xb;
                iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9ffc,4);
                if (iVar1 == 0) {
                  FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                  FUN_ram_02e6869e("trape info risc\n");
                  uVar3 = 1;
                }
                else {
                  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba010,3);
                  if (iVar1 == 0) {
                    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                    FUN_ram_02e6869e("trape info risc\n");
                    uVar3 = 2;
                  }
                  else {
                    iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02e7700c,3);
                    if (iVar1 == 0) {
                      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                      FUN_ram_02e6869e("trape info dsp\n");
                      uVar3 = 3;
                    }
                    else {
                      iVar1 = FUN_ram_02e6c2b6(param_1,"drambase",8);
                      if (iVar1 == 0) {
                        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                        FUN_ram_02e6869e("trape info drambase\n");
                        uVar3 = 5;
                      }
                      else {
                        iVar1 = FUN_ram_02e6c2b6(param_1,"stack",5);
                        if (iVar1 == 0) {
                          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                          FUN_ram_02e6869e("trape info stack\n");
                          uVar3 = 4;
                        }
                        else {
                          iVar1 = FUN_ram_02e6c2b6(param_1,"all",3);
                          if (iVar1 != 0) {
                            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                            pcVar5 = "trape info:unknow mon command!\n";
                            goto LAB_ram_02e5b8ca;
                          }
                          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                          FUN_ram_02e6869e("trape info all\n");
                          uVar3 = 6;
                        }
                      }
                    }
                  }
                }
                uVar2 = 0;
                uVar8 = uVar2;
              }
              FUN_ram_02e5d47c(uVar3,uVar2,uVar8);
              return;
            }
            local_20 = uVar2;
            local_1c = uVar2;
            uVar3 = FUN_ram_02d16bb0(param_1 + 8,&local_20);
            FUN_ram_02d16bb0(uVar3,&local_1c);
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("wd:address:0x%x, value:0x%x\n",local_20,local_1c);
            uVar3 = 1;
          }
          FUN_ram_02e5d410(uVar3,local_20,local_1c);
          return;
        }
        local_1c = uVar2;
        FUN_ram_02d16bb0(param_1 + 8,&local_1c);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("ri:register:0x%x\n",local_1c);
        uVar3 = 3;
      }
      local_24 = FUN_ram_02e5d394(uVar3,local_1c);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      pcVar5 = "DSP::0x%08x:0x%08x\n";
      goto LAB_ram_02e5b47c;
    }
    local_1c = uVar2;
    FUN_ram_02d16bb0(param_1 + 8,&local_1c);
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    FUN_ram_02e6869e("rd:address:0x%x\n",local_1c);
    uVar3 = 1;
  }
  local_24 = FUN_ram_02e5d394(uVar3,local_1c);
  FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
  pcVar5 = "DSP::0x%04x:0x%08x\n";
LAB_ram_02e5b47c:
  FUN_ram_02e6869e(pcVar5,local_1c,local_24);
  return;
}
