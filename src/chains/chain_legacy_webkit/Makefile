ARCHS = arm64
DEPLOYMENT_TARGET = 15.0

$(OBJDIR)/main.o : main.c
	$(CC) -c $< -o $@ $(CFLAGS)

$(PACKAGE).dylib : $(OBJDIR)/main.o
	$(LD) -shared -o $@ $^ $(LDFLAGS)

include $(THEOS)/makefiles/common.mk
